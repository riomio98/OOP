#include "alltest.h"
#include "auswertung.h"

#include <string>
#include <vector>

TEST_F(AllTest, C08_1_als_hund) {
    Hund waldi{"Waldi", "Waldorf"};
    Katze mimmi{"Mimmi", true};
    Hund* ja = als_hund(&waldi);
    Hund* nein = als_hund(&mimmi);
    SuspendMemCheck smc;
    EXPECT_EQ(&waldi, ja);
    EXPECT_EQ(nullptr, nein);
}

TEST_F(AllTest, C08_2_zaehlen) {
    Hund a{"A", "S1"};
    Katze b{"B", false};
    Hund c{"C", "S2"};
    Katze d{"D", true};
    Katze e{"E", true};
    std::vector<Haustier*> tiere{&a, &b, &c, &d, &e};
    std::size_t hunde = anzahl_hunde(tiere);
    std::size_t drinnen = anzahl_wohnungskatzen(tiere);
    SuspendMemCheck smc;
    EXPECT_EQ(2u, hunde);
    EXPECT_EQ(2u, drinnen);
}

TEST_F(AllTest, C08_3_hundeschulen) {
    Katze b{"B", false};
    Hund a{"A", "Waldorf"};
    Hund c{"C", "Montessori"};
    std::vector<Haustier*> tiere{&b, &a, &c};
    std::vector<std::string> schulen = hundeschulen(tiere);
    std::vector<Haustier*> keine;
    std::vector<std::string> leer = hundeschulen(keine);
    SuspendMemCheck smc;
    ASSERT_EQ(2u, schulen.size());
    EXPECT_EQ("Waldorf", schulen[0]);
    EXPECT_EQ("Montessori", schulen[1]);
    EXPECT_TRUE(leer.empty());
}
