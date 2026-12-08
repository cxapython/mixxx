#include "test/mixxxtest.h"
#include "util/translations.h"

using mixxx::Translations;

using TranslationsTest = MixxxTest;

TEST_F(TranslationsTest, DefaultsToSimplifiedChinese) {
    EXPECT_QSTRING_EQ(QStringLiteral("zh_CN"), Translations::localeName(*config()));
}

TEST_F(TranslationsTest, KeepsSavedLanguage) {
    config()->set(Translations::localeConfigKey(), QStringLiteral("en_US"));
    saveAndReloadConfig();

    EXPECT_QSTRING_EQ(QStringLiteral("en_US"), Translations::localeName(*config()));
}

TEST_F(TranslationsTest, KeepsSavedSystemLanguage) {
    config()->set(Translations::localeConfigKey(), QStringLiteral(""));
    saveAndReloadConfig();

    EXPECT_TRUE(config()->exists(Translations::localeConfigKey()));
    EXPECT_TRUE(Translations::localeName(*config()).isEmpty());
}

TEST_F(TranslationsTest, CommandLineOverridesSavedLanguage) {
    config()->set(Translations::localeConfigKey(), QStringLiteral("en_US"));
    EXPECT_QSTRING_EQ(QStringLiteral("zh_TW"),
            Translations::localeName(*config(), QStringLiteral("zh_TW")));
}
