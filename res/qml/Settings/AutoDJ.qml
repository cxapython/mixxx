import QtQuick
import Mixxx 1.0 as Mixxx

Category {
    label: qsTranslate("SkinLabels", "AutoDJ")

    Mixxx.SettingParameter {
        label: qsTranslate("SkinLabels", "A black square")

        Rectangle {
            color: 'black'
            height: 20
            width: 20
        }
    }
}
