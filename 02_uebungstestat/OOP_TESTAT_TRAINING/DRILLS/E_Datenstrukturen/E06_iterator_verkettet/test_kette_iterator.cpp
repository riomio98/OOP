#include "alltest.h"
#include "Kette.h"
#include "maximum.h"

#include <stdexcept>
#include <string>
#include <vector>

TEST_F(AllTest, E06_1_durchlaufen) {
    Kette<int> k;
    k.push_back(1);
    k.push_back(2);
    k.push_back(3);
    std::string text;
    for (auto it = k.begin(); it != k.end(); ++it) {
        text += std::to_string(*it);
    }
    SuspendMemCheck smc;
    EXPECT_EQ("123", text);
}

TEST_F(AllTest, E06_2_range_for_aendert) {
    Kette<std::string> k;
    k.push_back("a");
    k.push_back("b");
    for (std::string& s : k) {
        s += "!";
    }
    std::string erstes = k.pop_front();
    std::string zweites = k.pop_front();
    SuspendMemCheck smc;
    EXPECT_EQ("a!", erstes);
    EXPECT_EQ("b!", zweites);
}

TEST_F(AllTest, E06_3_leer) {
    Kette<int> k;
    int durchlaeufe = 0;
    for (int wert : k) {
        (void)wert;
        durchlaeufe += 1;
    }
    bool geworfen = false;
    try { maximum(k); } catch (const std::runtime_error& e) { geworfen = true; }
    SuspendMemCheck smc;
    EXPECT_EQ(0, durchlaeufe);
    EXPECT_TRUE(geworfen);
}

TEST_F(AllTest, E06_4_maximum_generisch) {
    Kette<int> k;
    k.push_back(-5);
    k.push_back(-2);
    k.push_back(-9);
    std::vector<std::string> v{"kiwi", "apfel", "zitrone", "birne"};
    int m1 = maximum(k);
    std::string m2 = maximum(v);
    SuspendMemCheck smc;
    EXPECT_EQ(-2, m1);
    EXPECT_EQ("zitrone", m2);
}
