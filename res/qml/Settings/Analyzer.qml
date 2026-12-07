import QtQuick
import Mixxx 1.0 as Mixxx

Category {
    label: qsTranslate("SkinLabels", "Analyzer")

    Mixxx.SettingParameter {
        label: qsTranslate("SkinLabels", "A grey square")

        Rectangle {
            color: 'grey'
            height: 20
            width: 20
        }
    }
}
