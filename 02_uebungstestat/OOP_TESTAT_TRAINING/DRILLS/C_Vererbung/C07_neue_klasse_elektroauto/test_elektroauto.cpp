#include "alltest.h"
#include "Elektroauto.h"

#include <stdexcept>
#include <string>
#include <type_traits>

static_assert(std::is_base_of<PKW, Elektroauto>::value, "Ein Elektroauto ist ein PKW");

TEST_F(AllTest, C07_1_konstruktion_ueber_zwei_ebenen) {
    Elektroauto e{"MA-E 42", 2023, 5, 77.0, 450};
    SuspendMemCheck smc;
    EXPECT_EQ("MA-E 42", e.kennzeichen());
    EXPECT_EQ(2023, e.baujahr());
    EXPECT_EQ(5, e.sitze());
    EXPECT_EQ(450, e.reichweite_km());
}

TEST_F(AllTest, C07_2_verbrauch_und_laden) {
    Elektroauto e{"MA-E 1", 2021, 4, 60.0, 400};
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(15.0, e.verbrauch_kwh_pro_100km());
    EXPECT_FALSE(e.laden_noetig(400));
    EXPECT_TRUE(e.laden_noetig(401));
}

TEST_F(AllTest, C07_3_info_erweitert) {
    Elektroauto e{"MA-E 42", 2023, 5, 77.0, 450};
    const PKW& als_pkw = e;
    std::string info = e.info();
    std::string pkw_info = als_pkw.info(); // nicht virtual -> PKW-Version
    SuspendMemCheck smc;
    EXPECT_EQ("MA-E 42 (2023), 5 Sitze, elektrisch, 450 km", info);
    EXPECT_EQ("MA-E 42 (2023), 5 Sitze", pkw_info);
}

TEST_F(AllTest, C07_4_pruefung_der_basis_greift) {
    bool geworfen = false;
    try { Elektroauto e{"X", 1800, 2, 10.0, 100}; } catch (const std::runtime_error& e) { geworfen = true; }
    SuspendMemCheck smc;
    EXPECT_TRUE(geworfen);
}
