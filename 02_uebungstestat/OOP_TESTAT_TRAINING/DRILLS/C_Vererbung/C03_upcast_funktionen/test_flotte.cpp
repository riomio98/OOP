#include "alltest.h"
#include "flotte.h"

#include <stdexcept>
#include <string>
#include <vector>

TEST_F(AllTest, C03_1_durchschnitt_gemischt) {
    PKW a{"A-1", 2016, 5};
    LKW b{"B-2", 2010, 9000};
    Fahrzeug c{"C-3", 2022};
    std::vector<const Fahrzeug*> flotte{&a, &b, &c}; // Upcast
    double schnitt = durchschnittsalter(flotte, 2026);
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ((10 + 16 + 4) / 3.0, schnitt);
}

TEST_F(AllTest, C03_2_leer) {
    std::vector<const Fahrzeug*> leer;
    bool geworfen = false;
    try { durchschnittsalter(leer, 2026); } catch (const std::runtime_error& e) { geworfen = true; }
    const Fahrzeug* keiner = aeltestes(leer);
    SuspendMemCheck smc;
    EXPECT_TRUE(geworfen);
    EXPECT_EQ(nullptr, keiner);
}

TEST_F(AllTest, C03_3_aeltestes_ist_original) {
    PKW a{"A-1", 2001, 5};
    LKW b{"B-2", 1999, 9000};
    LKW c{"C-3", 1999, 1000};
    std::vector<const Fahrzeug*> flotte{&a, &b, &c};
    const Fahrzeug* alt = aeltestes(flotte);
    SuspendMemCheck smc;
    EXPECT_EQ(static_cast<const Fahrzeug*>(&b), alt); // Gleichstand -> erstes
}

TEST_F(AllTest, C03_4_zaehlen_und_liste) {
    PKW a{"A-1", 2020, 5};
    PKW b{"B-2", 2019, 2};
    LKW c{"C-3", 2021, 100};
    std::vector<const Fahrzeug*> flotte{&a, &b, &c};
    std::size_t neu = anzahl_ab_baujahr(flotte, 2020);
    std::vector<std::string> kennzeichen = kennzeichen_liste(flotte);
    SuspendMemCheck smc;
    EXPECT_EQ(2u, neu);
    ASSERT_EQ(3u, kennzeichen.size());
    EXPECT_EQ("A-1", kennzeichen[0]);
    EXPECT_EQ("C-3", kennzeichen[2]);
}
