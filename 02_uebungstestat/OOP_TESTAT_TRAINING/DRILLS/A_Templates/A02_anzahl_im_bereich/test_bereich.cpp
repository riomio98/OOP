#include "alltest.h"
#include "bereich.h"
#include "Uhrzeit.h"

#include <string>
#include <vector>

TEST_F(AllTest, A02_1_int_grenzen_inklusive) {
    std::vector<int> werte{1, 5, 7, 10, 11, 5};
    std::size_t anzahl = anzahl_im_bereich(werte, 5, 10);
    SuspendMemCheck smc;
    EXPECT_EQ(4u, anzahl);
}

TEST_F(AllTest, A02_2_leer_und_verkehrt) {
    std::vector<int> leer;
    std::vector<int> werte{1, 2, 3};
    std::size_t a = anzahl_im_bereich(leer, 0, 100);
    std::size_t b = anzahl_im_bereich(werte, 3, 1);
    SuspendMemCheck smc;
    EXPECT_EQ(0u, a);
    EXPECT_EQ(0u, b);
}

TEST_F(AllTest, A02_3_strings_alphabetisch) {
    std::vector<std::string> namen{"anna", "berta", "carl", "dora", "emil"};
    std::size_t anzahl = anzahl_im_bereich(namen, std::string("b"), std::string("d"));
    SuspendMemCheck smc;
    EXPECT_EQ(2u, anzahl); // berta, carl ("dora" > "d")
}

TEST_F(AllTest, A02_4_uhrzeit_vergleich) {
    Uhrzeit frueh{7, 30};
    Uhrzeit spaet{7, 45};
    SuspendMemCheck smc;
    EXPECT_TRUE(frueh < spaet);
    EXPECT_FALSE(spaet < frueh);
    EXPECT_FALSE(frueh < frueh);
}

TEST_F(AllTest, A02_5_uhrzeit_im_bereich) {
    std::vector<Uhrzeit> termine{{8, 0}, {9, 15}, {12, 0}, {12, 1}, {7, 59}};
    std::size_t anzahl = anzahl_im_bereich(termine, Uhrzeit{8, 0}, Uhrzeit{12, 0});
    SuspendMemCheck smc;
    EXPECT_EQ(3u, anzahl);
}
