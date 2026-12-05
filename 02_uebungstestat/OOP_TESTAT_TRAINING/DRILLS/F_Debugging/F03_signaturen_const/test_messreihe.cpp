#include "alltest.h"
#include "Messreihe.h"

double erster_wert(const Messreihe& reihe) {
    return reihe[0];
}

TEST_F(AllTest, F03_1_grundfunktionen) {
    Messreihe reihe;
    reihe.fuege_hinzu(2.0);
    reihe.fuege_hinzu(4.0);
    const Messreihe& nur_lesen = reihe;
    SuspendMemCheck smc;
    EXPECT_EQ(2u, nur_lesen.anzahl());
    EXPECT_DOUBLE_EQ(3.0, nur_lesen.mittel());
    EXPECT_DOUBLE_EQ(2.0, erster_wert(reihe));
}

TEST_F(AllTest, F03_2_spanne) {
    Messreihe reihe;
    reihe.fuege_hinzu(5.0);
    reihe.fuege_hinzu(-1.0);
    reihe.fuege_hinzu(3.0);
    const Messreihe kopie = reihe;
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(6.0, spanne(kopie));
}
