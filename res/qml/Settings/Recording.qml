import QtQuick
import Mixxx 1.0 as Mixxx

Category {
    label: qsTranslate("SkinLabels", "Recording")

    Mixxx.SettingParameter {
        label: qsTranslate("SkinLabels", "A red square")

        Rectangle {
            color: 'red'
            height: 20
            width: 20
        }
    }
}
