#include "alltest.h"
#include "Kette.h"

#include <stdexcept>
#include <string>

TEST_F(AllTest, E02_1_push_back_reihenfolge) {
    Kette<int> k;
    k.push_back(1);
    k.push_back(2);
    k.push_back(3);
    int a = k.pop_front();
    int b = k.pop_front();
    SuspendMemCheck smc;
    EXPECT_EQ(1, a);
    EXPECT_EQ(2, b);
    EXPECT_EQ(1u, k.size());
}

TEST_F(AllTest, E02_2_push_front) {
    Kette<std::string> k;
    k.push_front("b");
    k.push_front("a");
    k.push_back("c");
    std::string erstes = k.front();
    std::string a = k.pop_front();
    std::string b = k.pop_front();
    std::string c = k.pop_front();
    SuspendMemCheck smc;
    EXPECT_EQ("a", erstes);
    EXPECT_EQ("abc", a + b + c);
    EXPECT_TRUE(k.is_empty());
}

TEST_F(AllTest, E02_3_leer_werfen) {
    Kette<int> k;
    std::string f1;
    std::string f2;
    try { k.pop_front(); } catch (const std::runtime_error& e) { f1 = e.what(); }
    try { k.front(); } catch (const std::runtime_error& e) { f2 = e.what(); }
    SuspendMemCheck smc;
    EXPECT_EQ("Kette: leer", f1);
    EXPECT_EQ("Kette: leer", f2);
}

TEST_F(AllTest, E02_4_leeren_und_wieder_anhaengen) {
    Kette<int> k;
    k.push_back(1);
    k.pop_front();   // wieder leer -> _ende muss zurueckgesetzt sein
    k.push_back(2);
    k.push_back(3);
    int a = k.pop_front();
    int b = k.pop_front();
    SuspendMemCheck smc;
    EXPECT_EQ(2, a);
    EXPECT_EQ(3, b);
}

TEST_F(AllTest, E02_5_destruktor_und_enthaelt) {
    bool ja;
    bool nein;
    {
        Kette<std::string> k;
        for (int i = 0; i < 100; i += 1) {
            k.push_back("element" + std::to_string(i));
        }
        ja = k.enthaelt("element99");
        nein = k.enthaelt("element100");
    } // Destruktor muss alle 100 Knoten freigeben
    SuspendMemCheck smc;
    EXPECT_TRUE(ja);
    EXPECT_FALSE(nein);
}
