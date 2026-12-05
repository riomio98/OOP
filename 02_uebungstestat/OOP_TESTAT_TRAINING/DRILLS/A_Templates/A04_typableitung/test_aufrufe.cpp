#include "alltest.h"
#include "aufrufe.h"

#include <string>

TEST_F(AllTest, A04_1_groesser_gemischt) {
    double ergebnis = groesser_gemischt();
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(4.5, ergebnis);
}

TEST_F(AllTest, A04_2_groesser_text) {
    std::string ergebnis = groesser_text();
    SuspendMemCheck smc;
    EXPECT_EQ("birne", ergebnis);
}

TEST_F(AllTest, A04_3_verrechne_genau) {
    double ergebnis = verrechne_genau();
    SuspendMemCheck smc;
    EXPECT_NEAR(12.9, ergebnis, 1e-9);
}

TEST_F(AllTest, A04_4_verrechne_text) {
    std::string ergebnis = verrechne_text();
    SuspendMemCheck smc;
    EXPECT_EQ("OOP-Testat", ergebnis);
}
