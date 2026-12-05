#include "alltest.h"
#include "Kasten.h"
#include "zaehle.h"

#include <string>
#include <vector>

TEST_F(AllTest, E05_1_schleife_mit_iterator) {
    Kasten<int> k{5};
    k.push_back(3);
    k.push_back(4);
    k.push_back(5);
    int summe = 0;
    for (auto it = k.begin(); it != k.end(); ++it) {
        summe += *it;
    }
    SuspendMemCheck smc;
    EXPECT_EQ(12, summe);
}

TEST_F(AllTest, E05_2_range_for_und_aendern) {
    Kasten<int> k{3};
    k.push_back(1);
    k.push_back(2);
    for (int& wert : k) {
        wert *= 10;
    }
    std::vector<int> ergebnis;
    for (int wert : k) {
        ergebnis.push_back(wert);
    }
    SuspendMemCheck smc;
    ASSERT_EQ(2u, ergebnis.size());
    EXPECT_EQ(10, ergebnis[0]);
    EXPECT_EQ(20, ergebnis[1]);
}

TEST_F(AllTest, E05_3_leer_kein_durchlauf) {
    Kasten<std::string> k{4};
    int durchlaeufe = 0;
    for (auto it = k.begin(); it != k.end(); ++it) {
        durchlaeufe += 1;
    }
    SuspendMemCheck smc;
    EXPECT_EQ(0, durchlaeufe);
}

TEST_F(AllTest, E05_4_zaehle_generisch) {
    Kasten<std::string> k{5};
    k.push_back("ja");
    k.push_back("nein");
    k.push_back("ja");
    std::vector<char> v{'a', 'b', 'a', 'a'};
    std::size_t im_kasten = zaehle(k, "ja");
    std::size_t im_vector = zaehle(v, 'a');
    SuspendMemCheck smc;
    EXPECT_EQ(2u, im_kasten);
    EXPECT_EQ(3u, im_vector);
}
