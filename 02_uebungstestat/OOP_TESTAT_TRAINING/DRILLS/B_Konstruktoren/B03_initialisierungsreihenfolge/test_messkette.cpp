#include "alltest.h"
#include "Messkette.h"

#include <stdexcept>
#include <string>

TEST_F(AllTest, B03_1_startwerte) {
    Messkette kette{4, 1.5};
    SuspendMemCheck smc;
    EXPECT_EQ(4u, kette.anzahl());
    EXPECT_DOUBLE_EQ(1.5, kette.wert(0));
    EXPECT_DOUBLE_EQ(1.5, kette.wert(3));
}

TEST_F(AllTest, B03_2_setzen_und_index) {
    Messkette kette{3, 0.0};
    kette.setze(2, 7.0);
    std::string fehler_lesen;
    std::string fehler_setzen;
    try { kette.wert(3); } catch (const std::runtime_error& e) { fehler_lesen = e.what(); }
    try { kette.setze(3, 1.0); } catch (const std::runtime_error& e) { fehler_setzen = e.what(); }
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(7.0, kette.wert(2));
    EXPECT_EQ("Messkette: Index", fehler_lesen);
    EXPECT_EQ("Messkette: Index", fehler_setzen);
}

TEST_F(AllTest, B03_3_mittelwert_und_spanne) {
    Messkette kette{3, 0.0};
    kette.setze(0, 2.0);
    kette.setze(1, -1.0);
    kette.setze(2, 5.0);
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(2.0, kette.mittelwert());
    EXPECT_DOUBLE_EQ(6.0, kette.spanne());
}

TEST_F(AllTest, B03_4_ein_wert) {
    Messkette einzeln{1, 4.25};
    SuspendMemCheck smc;
    EXPECT_EQ(1u, einzeln.anzahl());
    EXPECT_DOUBLE_EQ(4.25, einzeln.mittelwert());
    EXPECT_DOUBLE_EQ(0.0, einzeln.spanne());
}

TEST_F(AllTest, B03_5_verlauf) {
    Verlauf druck{3, 1013.0, "mbar"};
    druck.setze(1, 1000.0);
    std::string text = druck.beschreibung();
    SuspendMemCheck smc;
    EXPECT_EQ("mbar", druck.einheit());
    EXPECT_EQ("3 Werte in mbar", text);
    EXPECT_DOUBLE_EQ(13.0, druck.spanne());
}
