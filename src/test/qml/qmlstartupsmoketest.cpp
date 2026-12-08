#include <gtest/gtest.h>

#include <QDialog>
#include <QDir>
#include <QEvent>
#include <QFile>
#include <QFileDialog>
#include <QQmlComponent>
#include <QQuickItem>
#include <QQuickView>
#include <QString>
#include <QTemporaryDir>
#include <QTest>
#include <QTimer>
#include <QTranslator>
#include <memory>
#include <ostream>
#include <string>

#include "coreservices.h"
#include "preferences/configobject.h"
#include "qml/qmlapplication.h"
#include "skin/qml/qmlskin.h"
#include "test/mixxxtest.h"
#include "util/cmdlineargs.h"
#include "util/versionstore.h"

namespace {

struct QmlSkin {
    const char* name;
    bool useNewUi;
};

void PrintTo(const QmlSkin& skin, std::ostream* stream) {
    *stream << skin.name;
}

class RejectFileDialogs final : public QObject {
  protected:
    bool eventFilter(QObject* watched, QEvent* event) override {
        if (event->type() == QEvent::Show) {
            if (auto* dialog = qobject_cast<QFileDialog*>(watched)) {
                QTimer::singleShot(0, dialog, &QDialog::reject);
            }
        }
        return false;
    }
};

class SettingsPathGuard final {
  public:
    explicit SettingsPathGuard(CmdlineArgs& args)
            : m_args(args),
              m_previousArgs(args) {
    }

    ~SettingsPathGuard() {
        m_args = m_previousArgs;
    }

  private:
    CmdlineArgs& m_args;
    const CmdlineArgs m_previousArgs;
};

class QmlStartupSmokeTest : public MixxxTest,
                            public testing::WithParamInterface<QmlSkin> {
  protected:
    static CmdlineArgs makeCmdlineArgs(const QString& settingsPath) {
        CmdlineArgs args;
        args.setSettingsPath(settingsPath);
        return args;
    }

    static void writeProfile(const QString& settingsPath, const QmlSkin& skin) {
        auto settings = UserSettingsPointer(new UserSettings(settingsPath + "mixxx.cfg"));
        settings->setValue(ConfigKey("[Config]", "Version"), VersionStore::FUTURE_UNSTABLE);
        if (!skin.useNewUi) {
            settings->setValue(
                    ConfigKey("[Config]", "ResizableSkin"),
                    QString::fromLatin1(skin.name));
        }
        settings->save();

        QFile soundConfig(settingsPath + "soundconfig.xml");
        ASSERT_TRUE(soundConfig.open(QIODevice::WriteOnly | QIODevice::Truncate));
        ASSERT_GT(soundConfig.write("<SoundManagerConfig api=\"None\"/>\n"), 0);
    }
};

TEST_P(QmlStartupSmokeTest, Starts) {
    const auto& skin = GetParam();
    QTemporaryDir profile;
    ASSERT_TRUE(profile.isValid());
    const QString settingsPath = profile.path() + QLatin1Char('/');
    writeProfile(settingsPath, skin);

    SettingsPathGuard settingsPathGuard(CmdlineArgs::Instance());
    CmdlineArgs::Instance().setSettingsPath(settingsPath);
    const auto args = makeCmdlineArgs(settingsPath);
    auto coreServices = std::make_shared<mixxx::CoreServices>(args, application());

    QString mainQmlFilePath;
    if (!skin.useNewUi) {
        ASSERT_QSTRING_EQ(
                QString::fromLatin1(skin.name),
                coreServices->getSettings()->getValueString(
                        ConfigKey("[Config]", "ResizableSkin")));
        const auto qmlSkin = mixxx::skin::qml::QmlSkin::fromDirectory(
                QDir(QStringLiteral(RESOURCE_FOLDER "/skins/LateNightQML")));
        ASSERT_TRUE(qmlSkin);
        ASSERT_EQ(mixxx::skin::SkinType::QML, qmlSkin->type());
        mainQmlFilePath = qmlSkin->mainQmlFilePath();
    }

    RejectFileDialogs rejectFileDialogs;
    application()->installEventFilter(&rejectFileDialogs);
    bool startupReady = false;
    {
        mixxx::qml::QmlApplication qmlApplication(application(), coreServices, mainQmlFilePath);
        startupReady = qmlApplication.isReady();
    }
    application()->removeEventFilter(&rejectFileDialogs);

    EXPECT_TRUE(startupReady)
            << "Mixxx failed to start the QML skin '" << skin.name << "'"
            << "\nQML entry point: "
            << (mainQmlFilePath.isEmpty() ? "<default>" : qPrintable(mainQmlFilePath))
            << "\nSettings path: " << qPrintable(settingsPath);
}

INSTANTIATE_TEST_SUITE_P(
        QmlSkins,
        QmlStartupSmokeTest,
        testing::Values(
                QmlSkin{"LateNightQML", false},
                QmlSkin{"NewUi", true}),
        [](const testing::TestParamInfo<QmlSkin>& info) {
            return std::string(info.param.name);
        });

QQuickItem* findVisibleText(QQuickItem* item, const QString& text) {
    for (auto* child : item->childItems()) {
        if (child->isVisible()) {
            if (child->property("text").toString() == text) {
                return child;
            }
            if (auto* match = findVisibleText(child, text)) {
                return match;
            }
        }
    }
    return nullptr;
}

using QmlSettingsTest = MixxxTest;

TEST_F(QmlSettingsTest, LocalizedChoicesUseOriginalValues) {
    QTranslator translator;
    ASSERT_TRUE(translator.load(QStringLiteral("mixxx_zh_CN"),
            config()->getResourcePath() + QStringLiteral("translations")));
    ASSERT_TRUE(application()->installTranslator(&translator));

    QQuickView view;
    QQmlComponent component(view.engine());
    const auto baseUrl = QUrl::fromLocalFile(
            QStringLiteral(RESOURCE_FOLDER "/qml/RatioChoiceTest.qml"));
    component.setData(R"(
        import QtQuick
        import "Settings" as Settings
        Item {
            width: 500
            height: 140
            Settings.RatioChoice {
                objectName: "choice"
                anchors.centerIn: parent
                options: ["mono", "stereo"]
                optionLabels: [qsTranslate("SoundHardware", "Mono"),
                    qsTranslate("SoundHardware", "Stereo")]
            }
        }
    )", baseUrl);
    ASSERT_TRUE(component.isReady()) << qPrintable(component.errorString());
    view.setContent(baseUrl, &component, component.create());
    ASSERT_TRUE(view.rootObject());
    auto* choice = view.rootObject()->findChild<QQuickItem*>(QStringLiteral("choice"));
    ASSERT_TRUE(choice);
    view.show();
    QCoreApplication::processEvents();

    const auto click = [&view](QQuickItem* item) {
        const QPointF center(item->width() / 2, item->height() / 2);
        QTest::mouseClick(&view, Qt::LeftButton, Qt::NoModifier,
                item->mapToScene(center).toPoint());
    };
    const QString mono = QStringLiteral("单声道");
    const QString stereo = QStringLiteral("立体声");
    EXPECT_QSTRING_EQ(QStringLiteral("mono"), choice->property("selected").toString());
    ASSERT_TRUE(findVisibleText(choice, mono));
    auto* stereoOption = findVisibleText(choice, stereo);
    ASSERT_TRUE(stereoOption);
    click(stereoOption);
    EXPECT_QSTRING_EQ(QStringLiteral("stereo"), choice->property("selected").toString());

    ASSERT_TRUE(choice->setProperty("maxWidth", 1));
    QCoreApplication::processEvents();
    ASSERT_TRUE(findVisibleText(choice, stereo));
    ASSERT_FALSE(findVisibleText(choice, mono));
    auto* previousOption = findVisibleText(choice, QStringLiteral("<"));
    ASSERT_TRUE(previousOption);
    click(previousOption);
    EXPECT_QSTRING_EQ(QStringLiteral("mono"), choice->property("selected").toString());
    EXPECT_TRUE(findVisibleText(choice, mono));
}

} // namespace
