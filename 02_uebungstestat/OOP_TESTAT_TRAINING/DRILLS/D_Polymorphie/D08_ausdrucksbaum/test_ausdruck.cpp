#include "alltest.h"
#include "Ausdruck.h"

#include <string>

TEST_F(AllTest, D08_1_zahl) {
    Zahl z{-3};
    std::string text = z.als_text();
    SuspendMemCheck smc;
    EXPECT_EQ(-3, z.wert());
    EXPECT_EQ("-3", text);
}

TEST_F(AllTest, D08_2_summe_produkt) {
    Zahl zwei{2};
    Zahl drei{3};
    Summe s{&zwei, &drei};
    Produkt p{&zwei, &drei};
    std::string ts = s.als_text();
    std::string tp = p.als_text();
    SuspendMemCheck smc;
    EXPECT_EQ(5, s.wert());
    EXPECT_EQ(6, p.wert());
    EXPECT_EQ("(2 + 3)", ts);
    EXPECT_EQ("(2 * 3)", tp);
}

TEST_F(AllTest, D08_3_verschachtelt) {
    Zahl zwei{2};
    Zahl drei{3};
    Zahl vier{4};
    Summe summe{&zwei, &drei};
    Negation minus_vier{&vier};
    Produkt gesamt{&summe, &minus_vier};
    const Ausdruck& a = gesamt;
    std::string text = a.als_text();
    SuspendMemCheck smc;
    EXPECT_EQ(-20, a.wert());
    EXPECT_EQ("((2 + 3) * -4)", text);
}

TEST_F(AllTest, D08_4_teil_mehrfach_benutzt) {
    Zahl x{5};
    Produkt quadrat{&x, &x};
    Summe doppelt{&quadrat, &quadrat};
    std::string text = doppelt.als_text();
    SuspendMemCheck smc;
    EXPECT_EQ(50, doppelt.wert());
    EXPECT_EQ("((5 * 5) + (5 * 5))", text);
}
