#include "alltest.h"
#include "Figur.h"

#include <stdexcept>

TEST_F(AllTest, B06_1_zaehlen_und_symbole) {
    int start_figuren = Figur::anzahl();
    int start_bauern = Bauer::anzahl_bauern();
    Bauer b{'w'};
    Turm t{'s'};
    SuspendMemCheck smc;
    EXPECT_EQ(start_figuren + 2, Figur::anzahl());
    EXPECT_EQ(start_bauern + 1, Bauer::anzahl_bauern());
    EXPECT_EQ('B', b.symbol());
    EXPECT_EQ('t', t.symbol());
}

TEST_F(AllTest, B06_2_ende_des_blocks) {
    int start_figuren = Figur::anzahl();
    {
        Bauer b1{'s'};
        Bauer b2{'s'};
    }
    SuspendMemCheck smc;
    EXPECT_EQ(start_figuren, Figur::anzahl());
    EXPECT_EQ(0, Bauer::anzahl_bauern());
}

TEST_F(AllTest, B06_3_kopie_zaehlt) {
    Bauer original{'w'};
    int vorher = Figur::anzahl();
    Bauer kopie{original};
    SuspendMemCheck smc;
    EXPECT_EQ(vorher + 1, Figur::anzahl());
    EXPECT_EQ(2, Bauer::anzahl_bauern());
    EXPECT_EQ('B', kopie.symbol());
}

TEST_F(AllTest, B06_4_loeschen_ueber_basiszeiger) {
    int start = Figur::anzahl();
    Figur* figuren[2]{new Bauer{'w'}, new Turm{'w'}};
    int mitte_bauern = Bauer::anzahl_bauern();
    delete figuren[0];
    delete figuren[1];
    SuspendMemCheck smc;
    EXPECT_EQ(1, mitte_bauern);
    EXPECT_EQ(start, Figur::anzahl());
    EXPECT_EQ(0, Bauer::anzahl_bauern());
}

TEST_F(AllTest, B06_5_ausnahme_zaehlt_nicht) {
    int start = Figur::anzahl();
    bool geworfen = false;
    try { Bauer falsch{'x'}; } catch (const std::runtime_error& e) { geworfen = true; }
    SuspendMemCheck smc;
    EXPECT_TRUE(geworfen);
    EXPECT_EQ(start, Figur::anzahl());
    EXPECT_EQ(0, Bauer::anzahl_bauern());
}
