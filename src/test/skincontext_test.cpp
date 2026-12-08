#include <QDomDocument>
#include <QFile>
#include <QTranslator>

#include "test/mixxxtest.h"
#include "skin/legacy/skincontext.h"

class SkinContextTest : public MixxxTest {
  public:
    SkinContextTest()
            : m_context(config(), "test") {
    }

    virtual ~SkinContextTest() {
    }

  protected:
    SkinContext m_context;
};

TEST_F(SkinContextTest, TestVariable) {
    // Basic check that variable lookup works.
    m_context.setVariable("test", "asdf");
    EXPECT_QSTRING_EQ("asdf", m_context.variable("test"));
}

TEST_F(SkinContextTest, UpdateVariables) {
    // Verify that updateVariables works on all 3 types of <SetVariable> nodes.
    m_context.setVariable("test", "asdf");
    m_context.setVariable("test2", "1234");
    m_context.setVariable("test3", "foo");
    m_context.setVariable("test4", "bar");

    QDomDocument doc;
    QDomElement tmpl = doc.createElement("Template");

    // Set test to 'zxcv'.
    QDomElement var1 = doc.createElement("SetVariable");
    var1.setAttribute("name", "test");
    var1.appendChild(doc.createTextNode("zxcv"));
    tmpl.appendChild(var1);

    // Set test2 to the pattern %1_%1.
    QDomElement var2 = doc.createElement("SetVariable");
    var2.setAttribute("name", "test2");
    var2.setAttribute("format", "%1_%1");
    tmpl.appendChild(var2);

    m_context.updateVariables(tmpl);

    EXPECT_QSTRING_EQ("zxcv", m_context.variable("test"));
    EXPECT_QSTRING_EQ("1234_1234", m_context.variable("test2"));
    EXPECT_QSTRING_EQ("foo", m_context.variable("test3"));
    EXPECT_QSTRING_EQ("bar", m_context.variable("test4"));
}

TEST_F(SkinContextTest, UpdateVariables_EmbeddedVariable) {
    // Check that an embedded <Variable> node inside a <SetVariable> node is
    // evaluated before assigning the variable.
    m_context.setVariable("test", "asdf");
    QDomDocument doc;
    QDomElement tmpl = doc.createElement("Template");
    QDomElement outerVar = doc.createElement("SetVariable");
    outerVar.setAttribute("name", "test2");
    outerVar.appendChild(doc.createTextNode("zxcv"));
    QDomElement innerVar = doc.createElement("Variable");
    innerVar.setAttribute("name", "test");
    outerVar.appendChild(innerVar);
    tmpl.appendChild(outerVar);

    m_context.updateVariables(tmpl);

    EXPECT_QSTRING_EQ("zxcvasdf", m_context.variable("test2"));
}

TEST_F(SkinContextTest, NoVariable) {
    // Test that converting a node to string with no variable reference works.
    QDomDocument doc;
    QDomElement test = doc.createElement("Test");
    test.appendChild(doc.createTextNode("Hello There"));
    EXPECT_QSTRING_EQ("Hello There", m_context.nodeToString(test));
}

TEST_F(SkinContextTest, VariableByName) {
    // Evaluate a variable by name.
    QDomDocument doc;
    QDomElement test = doc.createElement("Test");
    test.appendChild(doc.createTextNode("Hello "));
    QDomElement variableNode = doc.createElement("Variable");
    variableNode.setAttribute("name", "name");
    test.appendChild(variableNode);
    m_context.setVariable("name", "Mixxx");
    EXPECT_QSTRING_EQ("Hello Mixxx", m_context.nodeToString(test));
}

TEST_F(SkinContextTest, VariableWithFormat) {
    // Evaluate a variable with a format string.
    QDomDocument doc;
    QDomElement test = doc.createElement("Test");
    test.appendChild(doc.createTextNode("Hello "));
    QDomElement variableNode = doc.createElement("Variable");
    variableNode.setAttribute("name", "name");
    variableNode.setAttribute("format", "-%1-");
    test.appendChild(variableNode);
    m_context.setVariable("name", "Mixxx");
    EXPECT_QSTRING_EQ("Hello -Mixxx-", m_context.nodeToString(test));
}

TEST_F(SkinContextTest, TranslateLabelFromCatalog) {
    QTranslator translator;
    const QString path = config()->getResourcePath() + QStringLiteral("translations");
    ASSERT_TRUE(translator.load(QStringLiteral("mixxx_zh_CN"), path));
    ASSERT_TRUE(application()->installTranslator(&translator));

    EXPECT_QSTRING_EQ(QStringLiteral("  曲库  "), SkinContext::translateLabel("  Library  "));
    EXPECT_QSTRING_EQ(QStringLiteral("  unknown skin label  "),
            SkinContext::translateLabel("  unknown skin label  "));
    EXPECT_QSTRING_EQ(QStringLiteral(" %1 "), SkinContext::translateLabel(" %1 "));
}

TEST_F(SkinContextTest, TranslateDecoratedSkinSettingsLabels) {
    QTranslator translator;
    const QString resourcePath = config()->getResourcePath();
    ASSERT_TRUE(translator.load(QStringLiteral("mixxx_zh_CN"),
            resourcePath + QStringLiteral("translations")));
    ASSERT_TRUE(application()->installTranslator(&translator));

    const struct {
        const char* file;
        const char* variableName;
        QString value;
        QString state0;
        QString state1;
    } cases[] = {
            {"Deere/skinsettings_button.xml",
                    "text",
                    QStringLiteral("Parallel Waveforms & Stems"),
                    QStringLiteral("○ 并排波形与分轨"),
                    QStringLiteral("● 并排波形与分轨")},
            {"Deere/skinsettings_category_button.xml",
                    "text",
                    QStringLiteral("Mixer"),
                    QStringLiteral("\u2006\u2006○ 混音器"),
                    QStringLiteral("\u2006\u2006● 混音器")},
            {"Deere/sampler_rows_selection_button.xml",
                    "current",
                    QStringLiteral("2"),
                    QStringLiteral("[2] 行"),
                    QString()},
    };
    for (const auto& test : cases) {
        SCOPED_TRACE(test.file);
        QFile file(resourcePath + QStringLiteral("skins/") + QString::fromLatin1(test.file));
        ASSERT_TRUE(file.open(QIODevice::ReadOnly));
        QDomDocument document;
        ASSERT_TRUE(document.setContent(&file));
        m_context.setVariable(QString::fromLatin1(test.variableName), test.value);
        const auto states = document.elementsByTagName(QStringLiteral("State"));
        ASSERT_EQ(test.state1.isNull() ? 1 : 2, states.size());
        EXPECT_QSTRING_EQ(test.state0, m_context.selectString(states.item(0), "Text"));
        if (!test.state1.isNull()) {
            EXPECT_QSTRING_EQ(test.state1, m_context.selectString(states.item(1), "Text"));
        }
    }
}

TEST_F(SkinContextTest, MidnightConsoleProgressRingAndLocalizedControls) {
    const QString resourcePath = config()->getResourcePath();
    QFile file(resourcePath + QStringLiteral("skins/MidnightConsole/deck.xml"));
    ASSERT_TRUE(file.open(QIODevice::ReadOnly));
    QDomDocument document;
    ASSERT_TRUE(document.setContent(&file));

    const auto jogWheels = document.elementsByTagName(QStringLiteral("Spinny"));
    ASSERT_EQ(1, jogWheels.size());
    const auto jog = jogWheels.item(0);
    m_context.setVariable(QStringLiteral("signal"), QStringLiteral("#219dce"));
    EXPECT_QSTRING_EQ(QStringLiteral("#219dce"), m_context.selectString(jog, "ProgressRingColor"));

    QTranslator translator;
    ASSERT_TRUE(translator.load(QStringLiteral("mixxx_zh_CN"),
            resourcePath + QStringLiteral("translations")));
    ASSERT_TRUE(application()->installTranslator(&translator));
    EXPECT_QSTRING_EQ(QStringLiteral("四拍循环"), SkinContext::translateLabel("4 Beat Loop"));
    EXPECT_QSTRING_EQ(QStringLiteral("锁定调性"), SkinContext::translateLabel("Keylock"));
}
