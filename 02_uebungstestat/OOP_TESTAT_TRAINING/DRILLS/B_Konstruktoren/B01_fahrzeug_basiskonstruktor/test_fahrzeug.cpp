#include "alltest.h"
#include "Fahrzeug.h"

#include <stdexcept>
#include <string>

TEST_F(AllTest, B01_1_fahrzeug_grundlagen) {
    Fahrzeug f{"MA-XY 123", 2015};
    std::string info = f.info();
    SuspendMemCheck smc;
    EXPECT_EQ("MA-XY 123", f.kennzeichen());
    EXPECT_EQ(11, f.alter(2026));
    EXPECT_EQ("MA-XY 123 (2015)", info);
}

TEST_F(AllTest, B01_2_pkw_info_nutzt_basis) {
    PKW pkw{"HD-A 1", 2020, 5};
    std::string info = pkw.info();
    SuspendMemCheck smc;
    EXPECT_EQ(5, pkw.sitze());
    EXPECT_EQ(2020, pkw.baujahr());
    EXPECT_EQ("HD-A 1 (2020), 5 Sitze", info);
}

TEST_F(AllTest, B01_3_lkw_maut) {
    LKW leicht{"KA-L 7", 2018, 3499};
    LKW grenze{"KA-L 8", 2018, 3500};
    std::string info = grenze.info();
    SuspendMemCheck smc;
    EXPECT_FALSE(leicht.mautpflichtig());
    EXPECT_TRUE(grenze.mautpflichtig());
    EXPECT_EQ("KA-L 8 (2018), 3500 kg Nutzlast", info);
}

TEST_F(AllTest, B01_4_pruefung_wirkt_in_abgeleiteten) {
    bool pkw_wirft = false;
    bool lkw_wirft = false;
    try { PKW p{"X", 1700, 2}; } catch (const std::runtime_error& e) { pkw_wirft = true; }
    try { LKW l{"Y", 1885, 100}; } catch (const std::runtime_error& e) { lkw_wirft = true; }
    SuspendMemCheck smc;
    EXPECT_TRUE(pkw_wirft);
    EXPECT_TRUE(lkw_wirft);
}

std::string info_ueber_basis(const Fahrzeug& f) {
    return f.info();
}

TEST_F(AllTest, B01_5_fruehes_binden) {
    PKW pkw{"MA-B 2", 2010, 4};
    std::string info = info_ueber_basis(pkw); // Upcast, info() ist nicht virtual
    SuspendMemCheck smc;
    EXPECT_EQ("MA-B 2 (2010)", info);
}
