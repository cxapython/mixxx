#include "preferences/dialog/dlgprefkeyboard.h"

#include <QDialog>
#include <QDir>
#include <QFile>
#include <QFileInfo>
#include <QHeaderView>
#include <QKeyEvent>
#include <QLabel>
#include <QLineEdit>
#include <QMessageBox>
#include <QPushButton>
#include <QRegularExpression>
#include <QSaveFile>
#include <QSignalBlocker>
#include <QTableWidget>
#include <QTextStream>
#include <QVBoxLayout>

#include "controllers/keyboard/keyboardeventfilter.h"
#include "defs_urls.h"
#include "moc_dlgprefkeyboard.cpp"

namespace {
enum Column { Group, Action, Current, Default, ColumnCount };

bool isComment(const QString& text) {
    return text.startsWith(QLatin1Char('#')) || text.startsWith(QStringLiteral("//"));
}

QMap<ConfigKey, QString> readBindings(ConfigObject<ConfigValueKbd>& config) {
    QMap<ConfigKey, QString> bindings;
    for (const auto& group : config.getGroups()) {
        for (const auto& key : config.getKeysWithGroup(group)) {
            if (key.isValid() && !isComment(key.item)) {
                bindings.insert(key, config.getValueString(key));
            }
        }
    }
    return bindings;
}

QByteArray readFile(QFile& file, bool* ok) {
    *ok = file.open(QIODevice::ReadOnly);
    if (!*ok) {
        return {};
    }
    const auto contents = file.readAll();
    *ok = file.error() == QFileDevice::NoError;
    return contents;
}

void writeBindings(QTextStream& output,
        const QByteArray& original,
        const QMap<ConfigKey, QString>& originalBindings,
        const QMap<ConfigKey, QString>& pending) {
    auto lines = QString::fromUtf8(original).split(QLatin1Char('\n'));
    if (!lines.isEmpty() && lines.last().isEmpty()) {
        lines.removeLast();
    }
    auto remaining = pending;
    QString group;
    static const QRegularExpression whitespace(QStringLiteral("\\s"));
    for (const auto& line : lines) {
        const auto trimmed = line.trimmed();
        if (trimmed.startsWith(QLatin1Char('[')) && trimmed.endsWith(QLatin1Char(']'))) {
            group = trimmed;
        } else if (!group.isEmpty() && !trimmed.isEmpty() && !isComment(trimmed)) {
            const auto split = trimmed.indexOf(whitespace);
            const ConfigKey key(group, split < 0 ? trimmed : trimmed.left(split));
            const auto value = pending.constFind(key);
            if (value == pending.cend()) {
                continue;
            }
            remaining.remove(key);
            if (value.value() != originalBindings.value(key)) {
                output << key.item << ' ' << value.value() << '\n';
                continue;
            }
        }
        output << (line.endsWith(QLatin1Char('\r')) ? line.chopped(1) : line) << '\n';
    }
    group.clear();
    for (auto it = remaining.cbegin(); it != remaining.cend(); ++it) {
        const auto& key = it.key();
        if (key.group != group) {
            group = key.group;
            output << '\n' << group << '\n';
        }
        output << key.item << ' ' << it.value() << '\n';
    }
}

class ShortcutCapture final : public QLineEdit {
  public:
    explicit ShortcutCapture(QWidget* parent)
            : QLineEdit(parent) {
    }

    QKeySequence sequence() const {
        return m_sequence;
    }

  protected:
    bool event(QEvent* event) override {
        if (event->type() == QEvent::ShortcutOverride) {
            event->accept();
            return true;
        }
        if (event->type() == QEvent::KeyPress) {
            auto* keyEvent = static_cast<QKeyEvent*>(event);
            if (!keyEvent->isAutoRepeat() && keyEvent->key() != Qt::Key_unknown && keyEvent->key() != 0) {
                const auto key = KeyboardEventFilter::getKeySeq(keyEvent);
                if (key.count() == 1 && key[0].key() != Qt::Key_unknown) {
                    m_sequence = key;
                    setText(key.toString(QKeySequence::NativeText));
                }
            }
            return true;
        }
        if (event->type() == QEvent::KeyRelease || event->type() == QEvent::InputMethod) {
            return true;
        }
        return QLineEdit::event(event);
    }

  private:
    QKeySequence m_sequence;
};
} // namespace

DlgPrefKeyboard::DlgPrefKeyboard(QWidget* parent, std::shared_ptr<KeyboardEventFilter> keyboard)
        : DlgPreferencePage(parent),
          m_keyboard(std::move(keyboard)),
          m_search(new QLineEdit(this)),
          m_table(new QTableWidget(0, ColumnCount, this)),
          m_edit(new QPushButton(tr("Change Shortcut…"), this)),
          m_clear(new QPushButton(tr("Clear Shortcut"), this)),
          m_reset(new QPushButton(tr("Restore Selected Default"), this)),
          m_status(new QLabel(this)) {
    auto* layout = new QVBoxLayout(this);
    auto* description = new QLabel(tr("Double-click an action to change its shortcut. "
                                      "Click Apply to save changes to Custom.kbd.cfg."),
            this);
    description->setWordWrap(true);
    layout->addWidget(description);
    m_search->setPlaceholderText(tr("Search actions or shortcuts…"));
    m_search->setAccessibleName(tr("Search actions or shortcuts"));
    layout->addWidget(m_search);

    m_table->setObjectName(QStringLiteral("keyboardShortcutsTable"));
    m_table->setHorizontalHeaderLabels({tr("Group"), tr("Action"), tr("Current"), tr("Default")});
    m_table->setSelectionMode(QAbstractItemView::SingleSelection);
    m_table->setSelectionBehavior(QAbstractItemView::SelectRows);
    m_table->setEditTriggers(QAbstractItemView::NoEditTriggers);
    m_table->verticalHeader()->hide();
    m_table->horizontalHeader()->setSectionResizeMode(QHeaderView::Interactive);
    m_table->horizontalHeader()->setSectionResizeMode(Action, QHeaderView::Stretch);
    m_table->setColumnWidth(Group, 125);
    m_table->setColumnWidth(Current, 105);
    m_table->setColumnWidth(Default, 105);
    layout->addWidget(m_table, 1);

    auto* buttons = new QHBoxLayout();
    m_edit->setObjectName(QStringLiteral("changeKeyboardShortcut"));
    m_clear->setObjectName(QStringLiteral("clearKeyboardShortcut"));
    m_reset->setObjectName(QStringLiteral("restoreKeyboardShortcut"));
    buttons->addWidget(m_edit);
    buttons->addWidget(m_clear);
    buttons->addWidget(m_reset);
    buttons->addStretch();
    layout->addLayout(buttons);
    m_status->setTextFormat(Qt::PlainText);
    m_status->setWordWrap(true);
    layout->addWidget(m_status);

    connect(m_search, &QLineEdit::textChanged, this, &DlgPrefKeyboard::filterRows);
    connect(m_table, &QTableWidget::itemSelectionChanged, this, &DlgPrefKeyboard::updateButtons);
    connect(m_table, &QTableWidget::cellDoubleClicked, this, &DlgPrefKeyboard::editSelected);
    connect(m_edit, &QPushButton::clicked, this, &DlgPrefKeyboard::editSelected);
    connect(m_clear, &QPushButton::clicked, this, &DlgPrefKeyboard::clearSelected);
    connect(m_reset, &QPushButton::clicked, this, &DlgPrefKeyboard::resetSelected);
    updateButtons();
}

QUrl DlgPrefKeyboard::helpUrl() const {
    return QUrl(QStringLiteral(MIXXX_MANUAL_SHORTCUTS_URL));
}

bool DlgPrefKeyboard::okayToClose() const {
    return !m_saveFailed;
}

void DlgPrefKeyboard::slotUpdate() {
    const auto defaultPath = m_keyboard->defaultMappingFilePath();
    ConfigObject<ConfigValueKbd> defaults(defaultPath);
    m_defaults = readBindings(defaults);
    QFile defaultFile(defaultPath);
    bool defaultReadable = false;
    m_defaultContents = readFile(defaultFile, &defaultReadable);
    const auto path = m_keyboard->customMappingFilePath();
    QFile file(path);
    m_customExists = file.exists();
    m_readable = true;
    m_customContents = m_customExists ? readFile(file, &m_readable) : QByteArray();
    if (m_customExists && m_readable) {
        ConfigObject<ConfigValueKbd> custom(path);
        m_saved = readBindings(custom);
    } else {
        m_saved = m_defaults;
    }
    m_pending = m_saved;
    m_removeCustom = false;
    m_saveFailed = false;
    m_status->setText(m_readable ? QString() : tr("Could not read %1.").arg(path));
    m_status->setVisible(!m_readable);
    populateTable();
}

void DlgPrefKeyboard::slotApply() {
    m_saveFailed = false;
    if (!m_removeCustom && m_saved == m_pending) {
        return;
    }
    const QString path = m_keyboard->customMappingFilePath();
    QFile existing(path);
    bool readOk = true;
    if (!m_readable || existing.exists() != m_customExists ||
            (m_customExists && (readFile(existing, &readOk) != m_customContents || !readOk))) {
        showSaveError(tr("The shortcut file changed on disk. Reopen Preferences before applying your changes."));
        return;
    }
    existing.close();

    if (m_removeCustom && m_pending == m_defaults) {
        if (m_customExists && !existing.remove()) {
            showSaveError(tr("Could not remove %1: %2").arg(path, existing.errorString()));
            return;
        }
    } else {
        QSaveFile file(path);
        if (!QDir().mkpath(QFileInfo(path).absolutePath()) || !file.open(QIODevice::WriteOnly | QIODevice::Text)) {
            showSaveError(tr("Could not save %1: %2").arg(path, file.errorString()));
            return;
        }
        QTextStream stream(&file);
        const bool useCustom = m_customExists && !m_removeCustom;
        writeBindings(stream,
                useCustom ? m_customContents : m_defaultContents,
                useCustom ? m_saved : m_defaults,
                m_pending);
        stream.flush();
        if (stream.status() != QTextStream::Ok || !file.commit()) {
            showSaveError(tr("Could not save %1: %2").arg(path, file.errorString()));
            return;
        }
    }
    m_keyboard->reloadKeyboardConfig();
    slotUpdate();
    m_status->setText(tr("Keyboard shortcuts saved."));
    m_status->show();
}

void DlgPrefKeyboard::slotResetToDefaults() {
    if (!m_readable) {
        return;
    }
    m_pending = m_defaults;
    m_removeCustom = m_customExists;
    populateTable();
}

void DlgPrefKeyboard::showSaveError(const QString& message) {
    m_saveFailed = true;
    m_status->setText(message);
    m_status->show();
    QMessageBox::warning(this, tr("Keyboard Shortcuts"), message);
}

void DlgPrefKeyboard::populateTable() {
    const auto selected = selectedKey();
    {
        const QSignalBlocker blocker(m_table);
        m_table->setRowCount(0);
        auto all = m_keyboard->menuShortcutDefaults();
        all.insert(m_defaults);
        all.insert(m_pending);
        m_table->setRowCount(all.size());
        int row = 0;
        const auto display = [](const QString& value) {
            if (value.isEmpty()) {
                return tr("Unassigned");
            }
            const auto key = QKeySequence(value);
            if (key.isEmpty() || key[0].key() == Qt::Key_unknown) {
                return value;
            }
            return key.toString(QKeySequence::NativeText);
        };
        for (auto it = all.cbegin(); it != all.cend(); ++it, ++row) {
            const ConfigKey& key = it.key();
            auto* action = new QTableWidgetItem(actionName(key));
            action->setData(Qt::UserRole, QVariant::fromValue(key));
            action->setToolTip(key.group + QStringLiteral(", ") + key.item);
            m_table->setItem(row, Group, new QTableWidgetItem(groupName(key.group)));
            m_table->setItem(row, Action, action);
            m_table->setItem(row, Current, new QTableWidgetItem(display(shortcutValue(m_pending, key))));
            m_table->setItem(row, Default, new QTableWidgetItem(display(shortcutValue(m_defaults, key))));
            if (key == selected) {
                m_table->setCurrentCell(row, Action);
                m_table->selectRow(row);
            }
        }
    }
    filterRows();
}

void DlgPrefKeyboard::filterRows() {
    const auto query = m_search->text().trimmed();
    for (int row = 0; row < m_table->rowCount(); ++row) {
        bool matches = query.isEmpty() || m_table->item(row, Action)->toolTip().contains(query, Qt::CaseInsensitive);
        for (int col = 0; !matches && col < ColumnCount; ++col) {
            matches = m_table->item(row, col)->text().contains(query, Qt::CaseInsensitive);
        }
        m_table->setRowHidden(row, !matches);
    }
    if (m_table->currentRow() >= 0 && m_table->isRowHidden(m_table->currentRow())) {
        m_table->setCurrentItem(nullptr);
    }
    updateButtons();
}

ConfigKey DlgPrefKeyboard::selectedKey() const {
    const int row = m_table->currentRow();
    if (row < 0 || m_table->isRowHidden(row)) {
        return {};
    }
    const auto* item = m_table->item(row, Action);
    return item ? item->data(Qt::UserRole).value<ConfigKey>() : ConfigKey();
}

QString DlgPrefKeyboard::shortcutValue(
        const QMap<ConfigKey, QString>& bindings, const ConfigKey& key) const {
    return bindings.value(key, m_keyboard->menuShortcutDefaults().value(key));
}

void DlgPrefKeyboard::updateButtons() {
    const ConfigKey key = selectedKey();
    m_edit->setEnabled(m_readable && key.isValid());
    m_clear->setEnabled(m_readable && key.isValid() &&
            !shortcutValue(m_pending, key).isEmpty());
    m_reset->setEnabled(m_readable && key.isValid() &&
            (m_defaults.contains(key) != m_pending.contains(key) ||
                    m_defaults.value(key) != m_pending.value(key)));
}

void DlgPrefKeyboard::editSelected() {
    const auto key = selectedKey();
    if (!m_readable || !key.isValid()) {
        return;
    }
    QDialog dialog(this);
    dialog.setWindowTitle(tr("Change Shortcut"));
    auto* layout = new QVBoxLayout(&dialog);
    auto* label = new QLabel(tr("Press the new key combination for %1.").arg(actionName(key)), &dialog);
    label->setTextFormat(Qt::PlainText);
    label->setWordWrap(true);
    layout->addWidget(label);
    auto* capture = new ShortcutCapture(&dialog);
    capture->setObjectName(QStringLiteral("keyboardShortcutCapture"));
    capture->setAccessibleName(tr("New shortcut"));
    capture->setPlaceholderText(tr("Press a key combination…"));
    capture->setContextMenuPolicy(Qt::NoContextMenu);
    layout->addWidget(capture);
    auto* buttons = new QHBoxLayout();
    auto* accept = new QPushButton(tr("Use Shortcut"), &dialog);
    accept->setObjectName(QStringLiteral("confirmKeyboardShortcut"));
    auto* cancel = new QPushButton(tr("Cancel"), &dialog);
    accept->setEnabled(false);
    connect(capture, &QLineEdit::textChanged, accept, [accept, capture] {
        accept->setEnabled(!capture->sequence().isEmpty());
    });
    connect(accept, &QPushButton::clicked, &dialog, &QDialog::accept);
    connect(cancel, &QPushButton::clicked, &dialog, &QDialog::reject);
    buttons->addStretch();
    buttons->addWidget(accept);
    buttons->addWidget(cancel);
    layout->addLayout(buttons);
    capture->setFocus();
    if (dialog.exec() != QDialog::Accepted || capture->sequence().isEmpty()) {
        return;
    }

    const auto sequence = capture->sequence();
    if (sequence == QKeySequence(shortcutValue(m_pending, key))) {
        return;
    }
    QList<ConfigKey> conflictingKeys;
    QStringList conflicts;
    for (int row = 0; row < m_table->rowCount(); ++row) {
        const auto other = m_table->item(row, Action)->data(Qt::UserRole).value<ConfigKey>();
        if (other != key && sequence == QKeySequence(shortcutValue(m_pending, other))) {
            conflictingKeys.append(other);
            conflicts.append(tr("%1: %2").arg(groupName(other.group), actionName(other)));
        }
    }
    if (!conflicts.isEmpty() && QMessageBox::question(this,
                tr("Shortcut Already Assigned"),
                tr("This shortcut is already assigned to:\n%1\n\nReassign it to the selected action?")
                        .arg(conflicts.join(QLatin1Char('\n'))),
                QMessageBox::Yes | QMessageBox::No,
                QMessageBox::No) != QMessageBox::Yes) {
        return;
    }
    for (const auto& conflictingKey : conflictingKeys) {
        m_pending.insert(conflictingKey, QStringLiteral(""));
    }
    m_pending.insert(key, sequence.toString(QKeySequence::PortableText));
    populateTable();
}

void DlgPrefKeyboard::clearSelected() {
    const auto key = selectedKey();
    if (m_readable && key.isValid()) {
        m_pending.insert(key, QStringLiteral(""));
        populateTable();
    }
}

void DlgPrefKeyboard::resetSelected() {
    const auto key = selectedKey();
    if (!m_readable || !key.isValid()) {
        return;
    }
    if (m_defaults.contains(key)) {
        m_pending.insert(key, m_defaults.value(key));
    } else {
        m_pending.remove(key);
    }
    populateTable();
}

QString DlgPrefKeyboard::groupName(const QString& group) {
    if (group == QStringLiteral("[AutoDJ]")) {
        return tr("Auto DJ");
    }
    if (group == QStringLiteral("[KeyboardShortcuts]")) {
        return tr("Menu");
    }
    if (group == QStringLiteral("[Library]")) {
        return tr("Library");
    }
    if (group == QStringLiteral("[Master]")) {
        return tr("Mixer");
    }
    if (group == QStringLiteral("[Microphone]")) {
        return tr("Microphone");
    }
    if (group == QStringLiteral("[PreviewDeck1]")) {
        return tr("Preview Deck");
    }
    static const QRegularExpression deckPattern(QStringLiteral(R"(\[Channel(\d+)\])"));
    const auto match = deckPattern.match(group);
    if (match.hasMatch()) {
        const auto deck = match.captured(1);
        if (group.startsWith(QStringLiteral("[QuickEffectRack"))) {
            return tr("Deck %1 Quick Effect").arg(deck);
        }
        if (group.startsWith(QStringLiteral("[EqualizerRack"))) {
            return tr("Deck %1 Equalizer").arg(deck);
        }
        if (match.capturedLength() == group.size()) {
            return tr("Deck %1").arg(deck);
        }
    }
    return group;
}

QString DlgPrefKeyboard::actionName(const ConfigKey& key) {
    static const QRegularExpression hotcuePattern(QStringLiteral(R"(^hotcue_(\d+)_(activate|clear)$)"));
    const auto hotcue = hotcuePattern.match(key.item);
    if (hotcue.hasMatch()) {
        return hotcue.captured(2) == QStringLiteral("clear")
                ? tr("Clear hotcue %1").arg(hotcue.captured(1))
                : tr("Activate hotcue %1").arg(hotcue.captured(1));
    }
    static const QHash<QString, const char*> kNames = {
        {QStringLiteral("DeveloperMenu_EnableDebugger"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Enable debugger")},
        {QStringLiteral("EditItem"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Edit selected item")},
        {QStringLiteral("FileMenu_LoadDeck1"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Load track into deck 1")},
        {QStringLiteral("FileMenu_LoadDeck2"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Load track into deck 2")},
        {QStringLiteral("FileMenu_LoadDeck3"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Load track into deck 3")},
        {QStringLiteral("FileMenu_LoadDeck4"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Load track into deck 4")},
        {QStringLiteral("FileMenu_Quit"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Quit Mixxx")},
        {QStringLiteral("LibraryMenu_NewCrate"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Create crate")},
        {QStringLiteral("LibraryMenu_NewPlaylist"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Create playlist")},
        {QStringLiteral("LibraryMenu_Rescan"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Rescan library")},
        {QStringLiteral("LibraryMenu_SearchInAllTracks"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Search all tracks")},
        {QStringLiteral("LibraryMenu_SearchInCurrentView"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Search current view")},
        {QStringLiteral("LoadSelectedTrack"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Load selected track")},
        {QStringLiteral("LoadSelectedTrackAndPlay"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Load and play selected track")},
        {QStringLiteral("OptionsMenu_DeveloperStatsBase"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Show basic statistics")},
        {QStringLiteral("OptionsMenu_DeveloperStatsExperiment"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Show experimental statistics")},
        {QStringLiteral("OptionsMenu_DeveloperTools"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Show developer tools")},
        {QStringLiteral("OptionsMenu_EnableLiveBroadcasting"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Toggle live broadcasting")},
        {QStringLiteral("OptionsMenu_EnableShortcuts"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Toggle keyboard shortcuts")},
        {QStringLiteral("OptionsMenu_EnableVinyl1"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Toggle vinyl control for deck 1")},
        {QStringLiteral("OptionsMenu_EnableVinyl2"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Toggle vinyl control for deck 2")},
        {QStringLiteral("OptionsMenu_EnableVinyl3"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Toggle vinyl control for deck 3")},
        {QStringLiteral("OptionsMenu_EnableVinyl4"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Toggle vinyl control for deck 4")},
        {QStringLiteral("OptionsMenu_Preferences"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Open Preferences")},
        {QStringLiteral("OptionsMenu_RecordMix"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Toggle recording")},
        {QStringLiteral("OptionsMenu_ReloadSkin"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Reload skin")},
        {QStringLiteral("ViewMenu_MaximizeLibrary"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Maximize library")},
        {QStringLiteral("ViewMenu_ShowAutoDJ"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Show Auto DJ")},
        {QStringLiteral("ViewMenu_ShowCoverArt"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Show cover art")},
        {QStringLiteral("ViewMenu_ShowEffects"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Show effects")},
        {QStringLiteral("ViewMenu_ShowKeywheel"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Show key wheel")},
        {QStringLiteral("ViewMenu_ShowMicrophone"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Show microphone controls")},
        {QStringLiteral("ViewMenu_ShowPreviewDeck"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Show preview deck")},
        {QStringLiteral("ViewMenu_ShowSkinSettings"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Show skin settings")},
        {QStringLiteral("ViewMenu_ShowVinylControl"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Show vinyl controls")},
        {QStringLiteral("back"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Seek backward")},
        {QStringLiteral("beatjump_1_backward"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Jump backward one beat")},
        {QStringLiteral("beatjump_1_forward"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Jump forward one beat")},
        {QStringLiteral("beatjump_backward"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Beatjump backward")},
        {QStringLiteral("beatjump_forward"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Beatjump forward")},
        {QStringLiteral("beatloop_activate"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Activate beat loop")},
        {QStringLiteral("beatlooproll_activate"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Hold beat loop roll")},
        {QStringLiteral("bpm_tap"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Tap tempo")},
        {QStringLiteral("button_parameter1"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Toggle EQ kill")},
        {QStringLiteral("crossfader_down"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Move crossfader left")},
        {QStringLiteral("crossfader_down_small"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Move crossfader left (fine)")},
        {QStringLiteral("crossfader_up"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Move crossfader right")},
        {QStringLiteral("crossfader_up_small"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Move crossfader right (fine)")},
        {QStringLiteral("cue_default"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "CUE button")},
        {QStringLiteral("cue_gotoandstop"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Go to cue and stop")},
        {QStringLiteral("cue_set"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Set cue point")},
        {QStringLiteral("eject"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Eject track")},
        {QStringLiteral("enabled"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Toggle on or off")},
        {QStringLiteral("fade_now"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Fade to the next track")},
        {QStringLiteral("fwd"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Seek forward")},
        {QStringLiteral("loop_double"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Double loop length")},
        {QStringLiteral("loop_halve"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Halve loop length")},
        {QStringLiteral("loop_in"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Set loop start")},
        {QStringLiteral("loop_in_goto"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Go to loop start")},
        {QStringLiteral("loop_out"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Set loop end")},
        {QStringLiteral("loop_out_goto"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Go to loop end")},
        {QStringLiteral("passthrough"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Toggle passthrough")},
        {QStringLiteral("pfl"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Toggle headphone cue")},
        {QStringLiteral("play"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Play / Pause")},
        {QStringLiteral("rate_perm_down"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Decrease speed")},
        {QStringLiteral("rate_perm_down_small"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Decrease speed (fine)")},
        {QStringLiteral("rate_perm_up"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Increase speed")},
        {QStringLiteral("rate_perm_up_small"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Increase speed (fine)")},
        {QStringLiteral("rate_temp_down"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Temporarily decrease speed")},
        {QStringLiteral("rate_temp_down_small"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Temporarily decrease speed (fine)")},
        {QStringLiteral("rate_temp_up"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Temporarily increase speed")},
        {QStringLiteral("rate_temp_up_small"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Temporarily increase speed (fine)")},
        {QStringLiteral("reloop_andstop"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Return to loop and stop")},
        {QStringLiteral("reloop_toggle"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Toggle loop")},
        {QStringLiteral("shuffle_playlist"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Shuffle the queue")},
        {QStringLiteral("skip_next"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Skip next track")},
        {QStringLiteral("start_stop"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Play / Pause")},
        {QStringLiteral("sync_enabled"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Toggle sync")},
        {QStringLiteral("talkover"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Microphone talkover")},
        {QStringLiteral("vinylcontrol_cueing"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Change vinyl cueing mode")},
        {QStringLiteral("vinylcontrol_mode"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Change vinyl control mode")},
        {QStringLiteral("waveform_zoom_down"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Zoom out waveform")},
        {QStringLiteral("waveform_zoom_set_default"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Reset waveform zoom")},
        {QStringLiteral("waveform_zoom_up"), QT_TRANSLATE_NOOP("DlgPrefKeyboard", "Zoom in waveform")},
    };
    const auto* label = kNames.value(key.item, nullptr);
    return label ? tr(label) : key.item;
}
