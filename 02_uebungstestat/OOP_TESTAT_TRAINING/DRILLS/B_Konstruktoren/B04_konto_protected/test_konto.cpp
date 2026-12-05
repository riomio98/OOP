#include "alltest.h"
#include "Konto.h"

#include <stdexcept>
#include <string>

// Eine abgeleitete Testklasse darf auf protected-Elemente zugreifen
class TestKonto : public Konto {
public:
    TestKonto() : Konto{"Test", 50.0} {
    }
    double roher_saldo() const {
        return _saldo;
    }
    bool pruefe(double betrag) const {
        return betrag_gueltig(betrag);
    }
};

TEST_F(AllTest, B04_1_protected_zugriff) {
    TestKonto t;
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(50.0, t.roher_saldo());
    EXPECT_TRUE(t.pruefe(0.01));
    EXPECT_FALSE(t.pruefe(0.0));
}

TEST_F(AllTest, B04_2_einzahlen_abheben) {
    Konto k{"Rio", 100.0};
    k.einzahlen(50.0);
    bool ok = k.abheben(150.0);
    bool zu_viel = k.abheben(0.01);
    bool negativ = k.abheben(-5.0);
    std::string fehler;
    try { k.einzahlen(0.0); } catch (const std::runtime_error& e) { fehler = e.what(); }
    SuspendMemCheck smc;
    EXPECT_TRUE(ok);
    EXPECT_FALSE(zu_viel);
    EXPECT_FALSE(negativ);
    EXPECT_DOUBLE_EQ(0.0, k.saldo());
    EXPECT_EQ("Konto: Betrag ungueltig", fehler);
}

TEST_F(AllTest, B04_3_girokonto_dispo) {
    Girokonto g{"Ana", 500.0};
    g.einzahlen(100.0);
    bool normal = g.abheben(200.0);            // Konto-Regel: geht nicht
    bool mit_dispo = g.abheben_mit_dispo(600.0); // genau bis -500
    bool weiter = g.abheben_mit_dispo(0.01);
    SuspendMemCheck smc;
    EXPECT_FALSE(normal);
    EXPECT_TRUE(mit_dispo);
    EXPECT_FALSE(weiter);
    EXPECT_DOUBLE_EQ(-500.0, g.saldo());
    EXPECT_DOUBLE_EQ(0.0, g.verfuegbar());
}

TEST_F(AllTest, B04_4_sparkonto_grenze) {
    Sparkonto s{"Ben", 5000.0, 2.0};
    bool zu_hoch = s.abheben(2000.01);
    bool genau = s.abheben(2000.0);
    SuspendMemCheck smc;
    EXPECT_FALSE(zu_hoch);
    EXPECT_TRUE(genau);
    EXPECT_DOUBLE_EQ(3000.0, s.saldo());
}

TEST_F(AllTest, B04_5_sparkonto_basisregel_und_zinsen) {
    Sparkonto s{"Cem", 100.0, 10.0};
    bool zu_viel = s.abheben(150.0); // Basisregel greift
    s.verzinse();
    SuspendMemCheck smc;
    EXPECT_FALSE(zu_viel);
    EXPECT_DOUBLE_EQ(110.0, s.saldo());
}
