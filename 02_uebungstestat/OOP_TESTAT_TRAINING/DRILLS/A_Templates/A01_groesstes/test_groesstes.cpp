#include "alltest.h"
#include "groesstes.h"

#include <string>

TEST_F(AllTest, A01_1_int_erstes_maximum) {
    int zahlen[]{3, 9, 2, 9, -4};
    std::size_t index = groesstes(zahlen, 5);
    SuspendMemCheck smc;
    EXPECT_EQ(1u, index);
}

TEST_F(AllTest, A01_2_double_negativ) {
    double werte[]{-7.5, -0.5, -3.0};
    std::size_t index = groesstes(werte, 3);
    SuspendMemCheck smc;
    EXPECT_EQ(1u, index);
}

TEST_F(AllTest, A01_3_maximum_am_ende) {
    long werte[]{1, 2, 3, 4};
    std::size_t index = groesstes(werte, 4);
    SuspendMemCheck smc;
    EXPECT_EQ(3u, index);
}

TEST_F(AllTest, A01_4_std_string) {
    std::string obst[]{"birne", "apfel", "zitrone", "kiwi"};
    std::size_t index = groesstes(obst, 4);
    SuspendMemCheck smc;
    EXPECT_EQ(2u, index);
}

TEST_F(AllTest, A01_5_c_strings_inhalt_nicht_adresse) {
    // Die Woerter liegen absichtlich in eigenen Feldern auf dem Stack
    char kiwi[] = "kiwi";
    char apfel[] = "apfel";
    char mango[] = "mango";
    char birne[] = "birne";
    const char* woerter[]{kiwi, apfel, mango, birne};
    std::size_t index = groesstes(woerter, 4);
    SuspendMemCheck smc;
    EXPECT_EQ(2u, index);
}

TEST_F(AllTest, A01_6_leeres_feld_wirft) {
    int leer[1]{0};
    bool geworfen = false;
    std::string meldung;
    try {
        groesstes(leer, 0);
    } catch (const std::runtime_error& e) {
        geworfen = true;
        meldung = e.what();
    }
    SuspendMemCheck smc;
    EXPECT_TRUE(geworfen);
    EXPECT_EQ("groesstes: leeres Feld", meldung);
}
