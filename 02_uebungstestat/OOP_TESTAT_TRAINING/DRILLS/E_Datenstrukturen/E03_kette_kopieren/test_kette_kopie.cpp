#include "alltest.h"
#include "Kette.h"

#include <string>

Kette<int> von_bis(int von, int bis) {
    Kette<int> k;
    for (int i = von; i <= bis; i += 1) {
        k.push_back(i);
    }
    return k;
}

TEST_F(AllTest, E03_1_kopie_reihenfolge) {
    Kette<int> original = von_bis(1, 3);
    Kette<int> kopie{original};
    int a = kopie.pop_front();
    int b = kopie.pop_front();
    SuspendMemCheck smc;
    EXPECT_EQ(1, a);
    EXPECT_EQ(2, b);
    EXPECT_EQ(3u, original.size());
}

TEST_F(AllTest, E03_2_kopie_unabhaengig) {
    Kette<std::string> original;
    original.push_back("x");
    Kette<std::string> kopie{original};
    kopie.push_back("y");
    original.pop_front();
    original.push_back("z");
    SuspendMemCheck smc;
    EXPECT_EQ(1u, original.size());
    EXPECT_EQ("z", original.front());
    EXPECT_EQ(2u, kopie.size());
    EXPECT_EQ("x", kopie.front());
}

TEST_F(AllTest, E03_3_leere_kopie_und_anhaengen) {
    Kette<int> leer;
    Kette<int> kopie{leer};
    kopie.push_back(5); // _ende der Kopie muss stimmen
    SuspendMemCheck smc;
    EXPECT_EQ(1u, kopie.size());
    EXPECT_EQ(5, kopie.front());
}

TEST_F(AllTest, E03_4_zuweisung) {
    Kette<int> a = von_bis(1, 5);
    Kette<int> b = von_bis(10, 11);
    b = a;
    a.pop_front();
    b.push_back(6);
    SuspendMemCheck smc;
    EXPECT_EQ(6u, b.size());
    EXPECT_EQ(1, b.front());
    EXPECT_EQ(4u, a.size());
}

TEST_F(AllTest, E03_5_selbst_und_kette) {
    Kette<int> a = von_bis(1, 2);
    Kette<int> b;
    Kette<int> c = von_bis(7, 9);
    a = a;
    a = b = c;
    SuspendMemCheck smc;
    EXPECT_EQ(3u, a.size());
    EXPECT_EQ(7, a.front());
    EXPECT_EQ(3u, b.size());
}

TEST_F(AllTest, E03_6_vergleich) {
    Kette<int> a = von_bis(1, 3);
    Kette<int> b = von_bis(1, 3);
    Kette<int> c = von_bis(1, 4);
    Kette<int> d = von_bis(0, 2);
    Kette<int> leer1;
    Kette<int> leer2;
    SuspendMemCheck smc;
    EXPECT_TRUE(a == b);
    EXPECT_FALSE(a == c);
    EXPECT_FALSE(a == d);
    EXPECT_TRUE(leer1 == leer2);
}
