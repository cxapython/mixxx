import QtQuick
import Mixxx 1.0 as Mixxx

Category {
    label: qsTranslate("SkinLabels", "Mixer & Effects")

    Mixxx.SettingParameter {
        label: qsTranslate("SkinLabels", "A green square")

        Rectangle {
            color: 'green'
            height: 20
            width: 20
        }
    }
}
