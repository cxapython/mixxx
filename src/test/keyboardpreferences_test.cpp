#include <QDialog>
#include <QDir>
#include <QFile>
#include <QLineEdit>
#include <QMessageBox>
#include <QPushButton>
#include <QTableWidget>
#include <QTest>
#include <QTimer>

#include "controllers/keyboard/keyboardeventfilter.h"
#include "preferences/dialog/dlgprefkeyboard.h"
#include "test/mixxxtest.h"

namespace {

const ConfigKey kPlay(QStringLiteral("[Channel1]"), QStringLiteral("play"));
const ConfigKey kCue(QStringLiteral("[Channel1]"), QStringLiteral("cue_default"));
const ConfigKey kMenu(QStringLiteral("[KeyboardShortcuts]"), QStringLiteral("FileMenu_Quit"));
const ConfigKey kCustom(QStringLiteral("[CustomGroup]"), QStringLiteral("custom_action"));

class KeyboardPreferencesTest : public MixxxTest {
  protected:
    void SetUp() override {
        const auto path = getTestDataDir().absolutePath();
        ASSERT_TRUE(QDir(path).mkpath(QStringLiteral("keyboard")));
        QFile file(QDir(path).filePath(QStringLiteral("keyboard/en_US.kbd.cfg")));
        ASSERT_TRUE(file.open(QIODevice::WriteOnly));
        ASSERT_GT(file.write("[Channel1]\nplay d\ncue_default f\n"), 0);
        file.close();
        auto settings = UserSettingsPointer::create(QString(), path, path);
        m_keyboard = std::make_shared<KeyboardEventFilter>(settings, QLocale(QStringLiteral("zh_CN")));
        m_keyboard->configuredShortcut(kMenu, QStringLiteral("Ctrl+Q"));
        m_page = std::make_unique<DlgPrefKeyboard>(nullptr, m_keyboard);
        m_table = m_page->findChild<QTableWidget*>(QStringLiteral("keyboardShortcutsTable"));
        ASSERT_TRUE(m_table);
    }

    int rowOf(const ConfigKey& key) {
        for (int row = 0; row < m_table->rowCount(); ++row) {
            if (m_table->item(row, 1)->data(Qt::UserRole).value<ConfigKey>() == key) {
                return row;
            }
        }
        return -1;
    }

    void click(const QString& objectName) {
        auto* button = m_page->findChild<QPushButton*>(objectName);
        ASSERT_TRUE(button);
        ASSERT_TRUE(button->isEnabled());
        button->click();
    }

    void captureShortcut(Qt::Key key,
            Qt::KeyboardModifiers modifiers,
            bool reassign = false) {
        QTimer::singleShot(0, m_page.get(), [this, key, modifiers, reassign] {
            auto* dialog = m_page->findChild<QDialog*>();
            if (!dialog) {
                ADD_FAILURE() << "Shortcut capture dialog was not shown";
                return;
            }
            auto* capture = dialog->findChild<QLineEdit*>(QStringLiteral("keyboardShortcutCapture"));
            auto* confirm = dialog->findChild<QPushButton*>(QStringLiteral("confirmKeyboardShortcut"));
            if (!capture || !confirm) {
                ADD_FAILURE() << "Shortcut capture controls are missing";
                dialog->reject();
                return;
            }
            QTest::keyClick(capture, key, modifiers);
            if (confirm->isEnabled()) {
                if (reassign) {
                    QTimer::singleShot(0, m_page.get(), [this] {
                        auto* conflict = m_page->findChild<QMessageBox*>();
                        ASSERT_TRUE(conflict);
                        conflict->button(QMessageBox::Yes)->click();
                    });
                }
                confirm->click();
            } else {
                ADD_FAILURE() << "The key combination was not captured";
                dialog->reject();
            }
        });
        click(QStringLiteral("changeKeyboardShortcut"));
    }

    std::shared_ptr<KeyboardEventFilter> m_keyboard;
    std::unique_ptr<DlgPrefKeyboard> m_page;
    QTableWidget* m_table = nullptr;
};

TEST_F(KeyboardPreferencesTest, EditsDefaultMappingAndReloadsOnlyOnApply) {
    m_page->slotUpdate();
    const int row = rowOf(kPlay);
    ASSERT_GE(row, 0);
    EXPECT_QSTRING_EQ(QStringLiteral("D"), m_table->item(row, 2)->text());
    EXPECT_QSTRING_EQ(m_table->item(row, 2)->text(), m_table->item(row, 3)->text());
    m_table->selectRow(row);
    captureShortcut(Qt::Key_R, Qt::ShiftModifier);
    EXPECT_FALSE(QFile::exists(m_keyboard->customMappingFilePath()));
    EXPECT_QSTRING_EQ(QStringLiteral("D"), m_keyboard->getKeyboardConfig()->getValueString(kPlay));
    m_page->slotApply();
    EXPECT_TRUE(m_page->okayToClose());
    EXPECT_TRUE(QFile::exists(m_keyboard->customMappingFilePath()));
    EXPECT_QSTRING_EQ(QStringLiteral("Shift+R"), m_keyboard->getKeyboardConfig()->getValueString(kPlay));
    EXPECT_QSTRING_EQ(QStringLiteral("F"), m_keyboard->getKeyboardConfig()->getValueString(kCue));
}

TEST_F(KeyboardPreferencesTest, ReassignsConflictingBinding) {
    m_page->slotUpdate();
    ASSERT_GE(rowOf(kPlay), 0);
    m_table->selectRow(rowOf(kPlay));
    captureShortcut(Qt::Key_F, Qt::NoModifier, true);
    m_page->slotApply();
    EXPECT_QSTRING_EQ(QStringLiteral("F"), m_keyboard->getKeyboardConfig()->getValueString(kPlay));
    EXPECT_TRUE(m_keyboard->getKeyboardConfig()->getValueString(kCue).isEmpty());
}

TEST_F(KeyboardPreferencesTest, ClearsMenuFallbackAndCanRestoreDefaults) {
    QFile file(m_keyboard->customMappingFilePath());
    ASSERT_TRUE(file.open(QIODevice::WriteOnly));
    ASSERT_GT(file.write("[Channel1]\nplay d\n[CustomGroup]\n// keep this comment\ncustom_action p\n"), 0);
    file.close();
    m_keyboard->reloadKeyboardConfig();
    m_page->slotUpdate();
    const int row = rowOf(kMenu);
    ASSERT_GE(row, 0);
    ASSERT_GE(rowOf(kCustom), 0);
    m_table->selectRow(row);
    click(QStringLiteral("clearKeyboardShortcut"));
    m_page->slotCancel();
    EXPECT_QSTRING_EQ(QStringLiteral("Ctrl+Q"), m_keyboard->configuredShortcut(kMenu, QStringLiteral("Ctrl+Q")));
    m_table->selectRow(rowOf(kMenu));
    click(QStringLiteral("clearKeyboardShortcut"));
    m_page->slotApply();
    EXPECT_TRUE(m_keyboard->getKeyboardConfig()->exists(kMenu));
    EXPECT_TRUE(m_keyboard->configuredShortcut(kMenu, QStringLiteral("Ctrl+Q")).isEmpty());
    EXPECT_QSTRING_EQ(QStringLiteral("P"), m_keyboard->getKeyboardConfig()->getValueString(kCustom));
    EXPECT_FALSE(m_keyboard->getKeyboardConfig()->exists(kCue));

    ASSERT_TRUE(file.open(QIODevice::ReadOnly));
    EXPECT_TRUE(file.readAll().contains("// keep this comment\ncustom_action p\n"));
    file.close();

    m_page->slotResetToDefaults();
    EXPECT_TRUE(file.exists());
    m_page->slotApply();
    EXPECT_FALSE(file.exists());
    EXPECT_QSTRING_EQ(QStringLiteral("F"), m_keyboard->getKeyboardConfig()->getValueString(kCue));
    EXPECT_QSTRING_EQ(QStringLiteral("Ctrl+Q"), m_keyboard->configuredShortcut(kMenu, QStringLiteral("Ctrl+Q")));
}

} // namespace
