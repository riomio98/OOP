// Hier ohne AllTest: das Protokoll ist ein statischer String.
#include "gtest/gtest.h"
#include "ablauf.h"
#include "vorhersage.h"

TEST(Reihenfolge, B02_1_lokales_objekt) {
    EXPECT_EQ(VORHERSAGE_1, szenario1());
}

TEST(Reihenfolge, B02_2_ueber_basiszeiger) {
    EXPECT_EQ(VORHERSAGE_2, szenario2());
}

TEST(Reihenfolge, B02_3_feld) {
    EXPECT_EQ(VORHERSAGE_3, szenario3());
}

TEST(Reihenfolge, B02_4_wertparameter) {
    EXPECT_EQ(VORHERSAGE_4, szenario4());
}
