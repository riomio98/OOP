#include "alltest.h"
#include "Reihe.h"
#include "summe.h"

#include <string>
#include <vector>

TEST_F(AllTest, A07_1_vector_int) {
    std::vector<int> werte{4, 5, 6};
    int s = summe(werte);
    SuspendMemCheck smc;
    EXPECT_EQ(15, s);
}

TEST_F(AllTest, A07_2_reihe_double) {
    Reihe<double> reihe;
    reihe.anhaengen(0.5);
    reihe.anhaengen(1.25);
    double s = summe(reihe);
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(1.75, s);
}

TEST_F(AllTest, A07_3_reihe_string) {
    Reihe<std::string> reihe;
    reihe.anhaengen("O");
    reihe.anhaengen("O");
    reihe.anhaengen("P");
    std::string s = summe(reihe);
    SuspendMemCheck smc;
    EXPECT_EQ("OOP", s);
}

TEST_F(AllTest, A07_4_leer_ist_neutral) {
    Reihe<int> leer;
    int s = summe(leer);
    SuspendMemCheck smc;
    EXPECT_EQ(0, s);
}

TEST_F(AllTest, A07_5_mittelwert) {
    std::vector<int> werte{1, 2};
    Reihe<int> leer;
    double m = mittelwert(werte);
    bool geworfen = false;
    try { mittelwert(leer); } catch (const std::runtime_error& e) { geworfen = true; }
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(1.5, m); // nicht 1 (Ganzzahldivision!)
    EXPECT_TRUE(geworfen);
}
