import QtQuick
import Mixxx 1.0 as Mixxx

Category {
    label: qsTranslate("SkinLabels", "Broadcast")

    Mixxx.SettingParameter {
        label: qsTranslate("SkinLabels", "A yellow square")

        Rectangle {
            color: 'yellow'
            height: 20
            width: 20
        }
    }
}
