#include "alltest.h"
#include "Intervall.h"

#include <string>

TEST_F(AllTest, A03_1_konstruktor_und_grenzen) {
    Intervall<int> iv{3, 8};
    SuspendMemCheck smc;
    EXPECT_EQ(3, iv.von());
    EXPECT_EQ(8, iv.bis());
    EXPECT_EQ(5, iv.laenge());
}

TEST_F(AllTest, A03_2_ungueltig_wirft) {
    bool geworfen = false;
    try {
        Intervall<double> iv{2.0, 1.0};
    } catch (const std::runtime_error& e) {
        geworfen = true;
    }
    SuspendMemCheck smc;
    EXPECT_TRUE(geworfen);
}

TEST_F(AllTest, A03_3_enthaelt_mit_raendern) {
    Intervall<int> iv{-2, 4};
    SuspendMemCheck smc;
    EXPECT_TRUE(iv.enthaelt(-2));
    EXPECT_TRUE(iv.enthaelt(4));
    EXPECT_TRUE(iv.enthaelt(0));
    EXPECT_FALSE(iv.enthaelt(5));
    EXPECT_FALSE(iv.enthaelt(-3));
}

TEST_F(AllTest, A03_4_ueberlappt) {
    Intervall<int> a{0, 5};
    Intervall<int> b{5, 9};
    Intervall<int> c{6, 7};
    Intervall<int> d{1, 2};
    SuspendMemCheck smc;
    EXPECT_TRUE(a.ueberlappt(b)); // Randpunkt 5
    EXPECT_TRUE(b.ueberlappt(a));
    EXPECT_FALSE(a.ueberlappt(c));
    EXPECT_TRUE(a.ueberlappt(d)); // d liegt ganz in a
}

TEST_F(AllTest, A03_5_huelle) {
    Intervall<double> a{1.5, 2.0};
    Intervall<double> b{-1.0, 0.5};
    Intervall<double> h = a.huelle(b);
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(-1.0, h.von());
    EXPECT_DOUBLE_EQ(2.0, h.bis());
}

TEST_F(AllTest, A03_6_string_ohne_laenge) {
    Intervall<std::string> buchstaben{"b", "f"};
    bool drin = buchstaben.enthaelt("dora");
    bool draussen = buchstaben.enthaelt("gustav");
    SuspendMemCheck smc;
    EXPECT_TRUE(drin);
    EXPECT_FALSE(draussen);
}
