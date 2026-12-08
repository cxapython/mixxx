#include "skin/legacy/skincontext.h"

#include <QCoreApplication>
#include <QtDebug>

#include "util/math.h"

namespace {

[[maybe_unused]] constexpr const char* kLegacySkinTranslationSources[] = {
        QT_TRANSLATE_NOOP("SkinLabels", "(automatic)"),
        QT_TRANSLATE_NOOP("SkinLabels", "4 Effect Units"),
        QT_TRANSLATE_NOOP("SkinLabels", "8 Hotcues"),
        QT_TRANSLATE_NOOP("SkinLabels", "ABS"),
        QT_TRANSLATE_NOOP("SkinLabels", "AUTO"),
        QT_TRANSLATE_NOOP("SkinLabels", "Always Show Level Meters"),
        QT_TRANSLATE_NOOP("SkinLabels", "Artist & Track Title"),
        QT_TRANSLATE_NOOP("SkinLabels", "BPM/Sync & Pitch Fader"),
        QT_TRANSLATE_NOOP("SkinLabels", "CONST"),
        QT_TRANSLATE_NOOP("SkinLabels", "Channel Mixer"),
        QT_TRANSLATE_NOOP("SkinLabels", "Cover Art in Library"),
        QT_TRANSLATE_NOOP("SkinLabels", "DUCK"),
        QT_TRANSLATE_NOOP("SkinLabels", "DUCKING"),
        QT_TRANSLATE_NOOP("SkinLabels", "EQ & QuickEffect Knobs"),
        QT_TRANSLATE_NOOP("SkinLabels", "Effect Units"),
        QT_TRANSLATE_NOOP("SkinLabels", "Equalizers"),
        QT_TRANSLATE_NOOP("SkinLabels", "FULL"),
        QT_TRANSLATE_NOOP("SkinLabels", "Faders"),
        QT_TRANSLATE_NOOP("SkinLabels", "HOT"),
        QT_TRANSLATE_NOOP("SkinLabels", "Head"),
        QT_TRANSLATE_NOOP("SkinLabels", "Hotcue buttons"),
        QT_TRANSLATE_NOOP("SkinLabels", "Hotcue shift buttons"),
        QT_TRANSLATE_NOOP("SkinLabels", "IN"),
        QT_TRANSLATE_NOOP("SkinLabels", "Key/Key Match"),
        QT_TRANSLATE_NOOP("SkinLabels", "Kill Switches"),
        QT_TRANSLATE_NOOP("SkinLabels", "Large VU meter"),
        QT_TRANSLATE_NOOP("SkinLabels", "Load /"),
        QT_TRANSLATE_NOOP("SkinLabels", "Load Bank"),
        QT_TRANSLATE_NOOP("SkinLabels", "Loop / Beatjump Buttons"),
        QT_TRANSLATE_NOOP("SkinLabels", "MAN"),
        QT_TRANSLATE_NOOP("SkinLabels", "MICS & AUX"),
        QT_TRANSLATE_NOOP("SkinLabels", "Main/Headphone Mixer"),
        QT_TRANSLATE_NOOP("SkinLabels", "Match"),
        QT_TRANSLATE_NOOP("SkinLabels", "Mix"),
        QT_TRANSLATE_NOOP("SkinLabels", "OFF"),
        QT_TRANSLATE_NOOP("SkinLabels", "OUT"),
        QT_TRANSLATE_NOOP("SkinLabels", "Parallel Waveforms & Stems"),
        QT_TRANSLATE_NOOP("SkinLabels", "Permanent Deck Controls:"),
        QT_TRANSLATE_NOOP("SkinLabels", "Preview"),
        QT_TRANSLATE_NOOP("SkinLabels", "REL"),
        QT_TRANSLATE_NOOP("SkinLabels", "Rate/Key Adjustment Buttons"),
        QT_TRANSLATE_NOOP("SkinLabels", "SETTINGS"),
        QT_TRANSLATE_NOOP("SkinLabels", "STEMS"),
        QT_TRANSLATE_NOOP("SkinLabels", "Samplers"),
        QT_TRANSLATE_NOOP("SkinLabels", "Save Bank"),
        QT_TRANSLATE_NOOP("SkinLabels", "Size:"),
        QT_TRANSLATE_NOOP("SkinLabels", "Skin Settings"),
        QT_TRANSLATE_NOOP("SkinLabels", "Spinnies"),
        QT_TRANSLATE_NOOP("SkinLabels", "Star Rating"),
        QT_TRANSLATE_NOOP("SkinLabels", "Strength"),
        QT_TRANSLATE_NOOP("SkinLabels", "Superknob"),
        QT_TRANSLATE_NOOP("SkinLabels", "Symmetric Overviews"),
        QT_TRANSLATE_NOOP("SkinLabels", "Symmetric Time/Duration"),
        QT_TRANSLATE_NOOP("SkinLabels", "TAP"),
        QT_TRANSLATE_NOOP("SkinLabels", "Track Comment"),
        QT_TRANSLATE_NOOP("SkinLabels", "Track has no STEMs"),
        QT_TRANSLATE_NOOP("SkinLabels", "Vinyl"),
        QT_TRANSLATE_NOOP("SkinLabels", "Vinyl Control Options"),
        QT_TRANSLATE_NOOP("SkinLabels", "4 Beat Loop"),
        QT_TRANSLATE_NOOP("SkinLabels", "Dual Deck"),
        QT_TRANSLATE_NOOP("SkinLabels", "Pitch"),
        QT_TRANSLATE_NOOP("SkinLabels", "Keylock"),
        QT_TRANSLATE_NOOP("SkinLabels", "LOW"),
        QT_TRANSLATE_NOOP("SkinLabels", "MID"),
        QT_TRANSLATE_NOOP("SkinLabels", "HIGH"),
        QT_TRANSLATE_NOOP("SkinLabels", "GAIN"),
        QT_TRANSLATE_NOOP("SkinLabels", "FILTER"),
        QT_TRANSLATE_NOOP("SkinLabels", "MASTER"),
        QT_TRANSLATE_NOOP("SkinLabels", "PHONES"),
        QT_TRANSLATE_NOOP("SkinLabels", "mini"),
        QT_TRANSLATE_NOOP("SkinLabels", "[%1] Rows"),
};

}  // namespace

SkinContext::SkinContext(UserSettingsPointer pConfig,
                         const QString& xmlPath)
        : m_pConfig(pConfig),
          m_xmlPath(xmlPath),
          m_pSharedState(std::make_shared<SharedState>()),
          m_scaleFactor(1.0) {
}

SkinContext::SkinContext(const SkinContext* parent)
        : m_pConfig(parent->m_pConfig),
          m_xmlPath(parent->m_xmlPath),
          m_skinBasePath(parent->m_skinBasePath),
          m_pSharedState(parent->m_pSharedState),
          m_variables(parent->variables()),
          m_hookRx(parent->m_hookRx),
          m_scaleFactor(parent->m_scaleFactor) {
}

QString SkinContext::variable(const QString& name) const {
    return m_variables.value(name, QString());
}

void SkinContext::setVariable(const QString& name, const QString& value) {
    m_variables[name] = value;
}

void SkinContext::setXmlPath(const QString& xmlPath) {
    m_xmlPath = xmlPath;
}

bool SkinContext::hasVariableUpdates(const QDomNode& node) const {
    QDomNode child = node.firstChild();
    while (!child.isNull()) {
        if (child.isElement() && child.nodeName() == "SetVariable") {
            return true;
        }
        child = child.nextSibling();
    }
    return false;
}

void SkinContext::updateVariables(const QDomNode& node) {
    QDomNode child = node.firstChild();
    while (!child.isNull()) {
        if (child.isElement() && child.nodeName() == "SetVariable") {
            updateVariable(child.toElement());
        }
        child = child.nextSibling();
    }
}

void SkinContext::updateVariable(const QDomElement& element) {
    if (!element.hasAttribute("name")) {
        qDebug() << "Can't update variable without name:" << element.text();
        return;
    }
    QString name = element.attribute("name");
    QString value = variableNodeToText(element);
    setVariable(name, value);
}

QString SkinContext::variableNodeToText(const QDomElement& variableNode) const {
    const QString variableName = variableNode.attribute("name");
    if (variableName.isNull()) {
        return nodeToString(variableNode);
    }

    const bool translate = variableNode.attribute("translate") == QStringLiteral("true");
    const QString formatString = variableNode.attribute("format");
    if (!formatString.isNull()) {
        return (translate ? translateLabel(formatString) : formatString).arg(variable(variableName));
    }

    const QString value = variableNode.nodeName() == QStringLiteral("SetVariable")
            ? nodeToString(variableNode)
            : variable(variableName);
    return translate ? translateLabel(value) : value;
}

QString SkinContext::nodeToString(const QDomNode& node) const {
    QString result;
    QDomNode child = node.firstChild();
    while (!child.isNull()) {
        if (child.isElement()) {
            if (child.nodeName() == "Variable") {
                result.append(variableNodeToText(child.toElement()));
            } else {
                qDebug() << "Unhandled tag in node:" << child.nodeName();
            }
        } else if (child.isText()) {
            result.append(child.nodeValue());
        }
        // Ignore all other node types.
        child = child.nextSibling();
    }
    return result;
}

QString SkinContext::translateLabel(const QString& text) {
    qsizetype start = 0;
    qsizetype end = text.size();
    while (start < end && text.at(start).isSpace()) {
        ++start;
    }
    while (end > start && text.at(end - 1).isSpace()) {
        --end;
    }
    if (start == end) {
        return text;
    }

    const auto label = text.mid(start, end - start);
    const auto translated =
            QCoreApplication::translate("SkinLabels", label.toUtf8().constData());
    if (translated == label) {
        return text;
    }
    return text.first(start) + translated + text.sliced(end);
}

PixmapSource SkinContext::getPixmapSource(const QDomNode& pixmapNode) const {
    return getPixmapSourceInner(nodeToString(pixmapNode));
}

PixmapSource SkinContext::getPixmapSource(const QString& filename) const {
    return getPixmapSourceInner(filename);
}

QDomElement SkinContext::loadSvg(const QString& filename) const {
    QDomElement& cachedSvg = m_pSharedState->svgCache[filename];
    if (cachedSvg.isNull()) {
        QFile file(filename);
        if (file.open(QIODevice::ReadOnly|QIODevice::Text)) {
            QDomDocument document;
            if (!document.setContent(&file)) {
                qDebug() << "ERROR: Failed to set content on QDomDocument";
            }
            cachedSvg = document.elementsByTagName("svg").item(0).toElement();
            file.close();
        }
    }
    return cachedSvg;
}

PixmapSource SkinContext::getPixmapSourceInner(const QString& filename) const {
    if (!filename.isEmpty()) {
        return PixmapSource(makeSkinPath(filename));
    }
    return PixmapSource();
}

QDebug SkinContext::logWarning(const char* file,
        const int line,
        const QDomNode& node,
        const QString& message) const {
    return qWarning() << QString("Skin parsing failed at %1:%2 <%3>: %4 | %5:%6")
                                 .arg(m_xmlPath,
                                         QString::number(node.lineNumber()),
                                         node.nodeName(),
                                         message,
                                         file,
                                         QString::number(line))
                                 .toUtf8()
                                 .constData();
}

int SkinContext::scaleToWidgetSize(QString& size) const {
    bool widthOk = false;
    double dSize = size.toDouble(&widthOk);
    if (widthOk && dSize >= 0) {
        return static_cast<int>(round(dSize * m_scaleFactor));
    }
    return -1;
}
