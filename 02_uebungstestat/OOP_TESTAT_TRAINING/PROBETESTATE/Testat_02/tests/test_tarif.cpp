#include "alltest.h"
#include "Fahrkarte.h"
#include "auswertung.h"

#include <stdexcept>
#include <string>
#include <type_traits>
#include <vector>

static_assert(std::is_abstract<Fahrkarte>::value, "Fahrkarte ist abstrakt");
static_assert(std::is_abstract<Zeitkarte>::value, "Zeitkarte bleibt abstrakt");
static_assert(std::is_base_of<Zeitkarte, Monatskarte>::value, "Monatskarte ist eine Zeitkarte");

// ---------- Teil 1: Einzelfahrt (Tests 1-3) ----------

TEST_F(AllTest, T02_01_zonen_pruefung) {
    int fehler = 0;
    try { Einzelfahrt e{0}; } catch (const std::runtime_error& e) { fehler += 1; }
    try { Wochenkarte w{4, "Ana"}; } catch (const std::runtime_error& e) { fehler += 1; }
    Einzelfahrt gueltig{3};
    SuspendMemCheck smc;
    EXPECT_EQ(2, fehler);
    EXPECT_EQ(3, gueltig.zone());
}

TEST_F(AllTest, T02_02_einzelfahrt_preis) {
    Einzelfahrt z1{1};
    Einzelfahrt z3{3};
    Einzelfahrt z2_erm{2, true};
    SuspendMemCheck smc;
    EXPECT_NEAR(2.00, z1.preis(), 1e-9);
    EXPECT_NEAR(3.20, z3.preis(), 1e-9);
    EXPECT_NEAR(1.30, z2_erm.preis(), 1e-9);
}

TEST_F(AllTest, T02_03_einzelfahrt_beschreibung) {
    Einzelfahrt normal{2};
    Einzelfahrt ermaessigt{2, true};
    const Fahrkarte& basis = ermaessigt;
    std::string a = normal.beschreibung();
    std::string b = basis.beschreibung(); // virtuell
    SuspendMemCheck smc;
    EXPECT_EQ("Einzelfahrt Zone 2, 2.60 EUR", a);
    EXPECT_EQ("Einzelfahrt Zone 2, 1.30 EUR, ermaessigt", b);
}

// ---------- Teil 2: Zeitkarten (Tests 4-7) ----------

TEST_F(AllTest, T02_04_wochenkarte) {
    Wochenkarte w{1, "Ana"};
    std::string inhaber = w.inhaber();
    SuspendMemCheck smc;
    EXPECT_EQ(7, w.gueltig_tage());
    EXPECT_EQ("Ana", inhaber);
    EXPECT_NEAR(8.40, w.preis(), 1e-9);
}

TEST_F(AllTest, T02_05_monatskarte) {
    Monatskarte normal{3, "Ben"};
    Monatskarte uebertragbar{3, "Ben", true};
    SuspendMemCheck smc;
    EXPECT_EQ(30, normal.gueltig_tage());
    EXPECT_NEAR(38.40, normal.preis(), 1e-9);
    EXPECT_NEAR(48.00, uebertragbar.preis(), 1e-9);
}

TEST_F(AllTest, T02_06_beschreibung_ueber_drei_ebenen) {
    Wochenkarte w{1, "Ana"};
    Monatskarte m{2, "Cem", true};
    const Fahrkarte& f = m;
    std::string a = w.beschreibung();
    std::string b = f.beschreibung();
    SuspendMemCheck smc;
    EXPECT_EQ("Zone 1, 8.40 EUR, 7 Tage, Ana", a);
    EXPECT_EQ("Zone 2, 39.00 EUR, 30 Tage, Cem, uebertragbar", b);
}

TEST_F(AllTest, T02_07_gemischt_ueber_basiszeiger) {
    Einzelfahrt e{1};
    Wochenkarte w{1, "Ana"};
    Monatskarte m{1, "Ben"};
    std::vector<const Fahrkarte*> karten{&e, &w, &m};
    double summe = 0.0;
    for (const Fahrkarte* k : karten) {
        summe += k->preis();
    }
    SuspendMemCheck smc;
    EXPECT_NEAR(2.00 + 8.40 + 24.00, summe, 1e-9);
}

// ---------- Teil 3: Funktions-Templates (Tests 8-10) ----------

TEST_F(AllTest, T02_08_summe_preise) {
    Einzelfahrt e{2};
    Wochenkarte w1{1, "Ana"};
    Wochenkarte w2{2, "Ben"};
    std::vector<Fahrkarte*> gemischt{&e, &w1};
    std::vector<Wochenkarte*> wochen{&w1, &w2};
    std::vector<Einzelfahrt*> leer;
    double a = summe_preise(gemischt);
    double b = summe_preise(wochen);
    double c = summe_preise(leer);
    SuspendMemCheck smc;
    EXPECT_NEAR(2.60 + 8.40, a, 1e-9);
    EXPECT_NEAR(8.40 + 10.92, b, 1e-9);
    EXPECT_DOUBLE_EQ(0.0, c);
}

TEST_F(AllTest, T02_09_guenstigste_mit_typ) {
    Monatskarte m1{3, "Ana", true};
    Monatskarte m2{1, "Ben"};
    Monatskarte m3{1, "Cem"};
    std::vector<Monatskarte*> karten{&m1, &m2, &m3};
    Monatskarte* billig = guenstigste(karten); // Rueckgabetyp ist Monatskarte*, kein Cast noetig
    std::string name = (billig != nullptr) ? billig->inhaber() : "";
    std::vector<Fahrkarte*> keine;
    Fahrkarte* nichts = guenstigste(keine);
    SuspendMemCheck smc;
    EXPECT_EQ(&m2, billig);
    EXPECT_EQ("Ben", name);
    EXPECT_EQ(nullptr, nichts);
}

TEST_F(AllTest, T02_10_inhaber_und_freispeicher) {
    std::vector<Zeitkarte*> karten{new Wochenkarte{1, "Ana"}, new Monatskarte{2, "Ben"},
                                   new Wochenkarte{3, "Cem"}};
    std::vector<std::string> namen = inhaber_liste(karten);
    for (Fahrkarte* k : karten) {
        delete k; // virtueller Destruktor
    }
    SuspendMemCheck smc;
    ASSERT_EQ(3u, namen.size());
    EXPECT_EQ("Ana", namen[0]);
    EXPECT_EQ("Cem", namen[2]);
}
