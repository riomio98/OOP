#include "alltest.h"
#include "Lager.h"

#include <string>
#include <type_traits>

static_assert(std::is_abstract<Artikel>::value, "Artikel ist abstrakt");
static_assert(!std::is_copy_constructible<Lager>::value, "Lager nicht kopierbar");

TEST_F(AllTest, D05_1_bruttopreise) {
    Lebensmittel brot{"Brot", 2.0};
    Buch roman{"Roman", 10.0};
    Elektronik kabel{"Kabel", 10.0};
    SuspendMemCheck smc;
    EXPECT_NEAR(2.14, brot.brutto(), 1e-9);
    EXPECT_NEAR(10.70, roman.brutto(), 1e-9);
    EXPECT_NEAR(13.90, kabel.brutto(), 1e-9);
}

TEST_F(AllTest, D05_2_brutto_ueber_basis) {
    Elektronik kabel{"Kabel", 100.0};
    const Artikel& a = kabel;
    double brutto = a.brutto();
    SuspendMemCheck smc;
    EXPECT_NEAR(121.0, brutto, 1e-9);
}

TEST_F(AllTest, D05_3_lager_besitzt) {
    double gesamt;
    std::size_t anzahl;
    {
        Lager lager;
        lager.aufnehmen(new Lebensmittel{"Brot", 2.0});
        lager.aufnehmen(new Elektronik{"Kabel", 10.0});
        lager.aufnehmen(new Buch{"Roman", 10.0});
        gesamt = lager.gesamtwert_brutto();
        anzahl = lager.anzahl();
    } // hier muss alles freigegeben werden
    SuspendMemCheck smc;
    EXPECT_EQ(3u, anzahl);
    EXPECT_NEAR(2.14 + 13.90 + 10.70, gesamt, 1e-9);
}

TEST_F(AllTest, D05_4_teuerster) {
    Lager lager;
    const Artikel* leer = lager.teuerster();
    lager.aufnehmen(new Buch{"Roman", 13.0});        // 13.91
    lager.aufnehmen(new Elektronik{"Kabel", 10.0});  // 13.90
    lager.aufnehmen(new Lebensmittel{"Kaese", 13.0}); // 13.91 (gleich, spaeter)
    const Artikel* teuer = lager.teuerster();
    std::string name = teuer->name();
    SuspendMemCheck smc;
    EXPECT_EQ(nullptr, leer);
    EXPECT_EQ("Roman", name);
}

TEST_F(AllTest, D05_5_entfernen) {
    Lager lager;
    lager.aufnehmen(new Buch{"A", 1.0});
    lager.aufnehmen(new Buch{"B", 1.0});
    lager.aufnehmen(new Buch{"A", 1.0});
    bool erstes = lager.entferne("A");
    bool fehlt = lager.entferne("Z");
    std::size_t anzahl = lager.anzahl();
    SuspendMemCheck smc;
    EXPECT_TRUE(erstes);
    EXPECT_FALSE(fehlt);
    EXPECT_EQ(2u, anzahl);
}
