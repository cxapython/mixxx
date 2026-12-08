#pragma once

#include <QByteArray>
#include <QMap>
#include <memory>

#include "preferences/configobject.h"
#include "preferences/dialog/dlgpreferencepage.h"

class KeyboardEventFilter;
class QLabel;
class QLineEdit;
class QPushButton;
class QTableWidget;

class DlgPrefKeyboard final : public DlgPreferencePage {
    Q_OBJECT

  public:
    DlgPrefKeyboard(QWidget* parent, std::shared_ptr<KeyboardEventFilter> keyboard);

    QUrl helpUrl() const override;
    bool okayToClose() const override;
    void slotUpdate() override;
    void slotApply() override;
    void slotResetToDefaults() override;

  private:
    void populateTable();
    void filterRows();
    void updateButtons();
    void editSelected();
    void clearSelected();
    void resetSelected();
    ConfigKey selectedKey() const;
    QString shortcutValue(const QMap<ConfigKey, QString>& bindings, const ConfigKey& key) const;
    void showSaveError(const QString& message);

    static QString groupName(const QString& group);
    static QString actionName(const ConfigKey& key);

    std::shared_ptr<KeyboardEventFilter> m_keyboard;
    QLineEdit* m_search;
    QTableWidget* m_table;
    QPushButton* m_edit;
    QPushButton* m_clear;
    QPushButton* m_reset;
    QLabel* m_status;
    QMap<ConfigKey, QString> m_defaults;
    QMap<ConfigKey, QString> m_saved;
    QMap<ConfigKey, QString> m_pending;
    QByteArray m_customContents;
    QByteArray m_defaultContents;
    bool m_customExists = false;
    bool m_readable = true;
    bool m_removeCustom = false;
    bool m_saveFailed = false;
};
