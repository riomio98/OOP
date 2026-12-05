#include "alltest.h"
#include "Puffer.h"

TEST_F(AllTest, B05_1_eigene_beschriftung) {
    char text[] = "Sensor A";
    BeschrifteterPuffer p{3, text};
    text[0] = 'X';
    SuspendMemCheck smc;
    EXPECT_EQ(3u, p.groesse());
    EXPECT_STREQ("Sensor A", p.beschriftung());
    EXPECT_NE(static_cast<const char*>(text), p.beschriftung());
}

TEST_F(AllTest, B05_2_kopie_beide_teile) {
    BeschrifteterPuffer original{3, "Original"};
    original[0] = 7;
    original[2] = 9;
    BeschrifteterPuffer kopie{original};
    kopie[0] = 100;
    kopie.beschrifte("Kopie");
    SuspendMemCheck smc;
    EXPECT_EQ(7, original[0]);
    EXPECT_EQ(100, kopie[0]);
    EXPECT_EQ(9, kopie[2]); // Basisdaten wurden mitkopiert
    EXPECT_STREQ("Original", original.beschriftung());
    EXPECT_STREQ("Kopie", kopie.beschriftung());
}

TEST_F(AllTest, B05_3_zuweisung) {
    BeschrifteterPuffer a{2, "a"};
    a[1] = 5;
    BeschrifteterPuffer b{4, "bbbb"};
    b = a;
    a[1] = 6;
    a.beschrifte("neu");
    SuspendMemCheck smc;
    EXPECT_EQ(2u, b.groesse());
    EXPECT_EQ(5, b[1]);
    EXPECT_STREQ("a", b.beschriftung());
}

TEST_F(AllTest, B05_4_selbstzuweisung_und_kette) {
    BeschrifteterPuffer a{1, "eins"};
    BeschrifteterPuffer b{1, "zwei"};
    BeschrifteterPuffer c{1, "drei"};
    a = a;
    a = b = c;
    SuspendMemCheck smc;
    EXPECT_STREQ("drei", a.beschriftung());
    EXPECT_STREQ("drei", b.beschriftung());
}

TEST_F(AllTest, B05_5_ueber_basiszeiger_loeschen) {
    Puffer* zeiger = new BeschrifteterPuffer{5, "Heap"};
    (*zeiger)[4] = 1;
    int wert = (*zeiger)[4];
    delete zeiger; // virtueller Destruktor -> kein Leck
    SuspendMemCheck smc;
    EXPECT_EQ(1, wert);
}
