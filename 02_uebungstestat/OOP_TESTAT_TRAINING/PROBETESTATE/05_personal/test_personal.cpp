#include "alltest.h"
#include "Mitarbeiter.h"
#include "Personalabteilung.h"

#include <stdexcept>
#include <string>
#include <type_traits>
#include <vector>

static_assert(std::is_abstract<Mitarbeiter>::value, "Mitarbeiter ist abstrakt");
static_assert(std::is_base_of<Angestellter, Manager>::value, "Ein Manager ist ein Angestellter");
static_assert(!std::is_base_of<Angestellter, Werkstudent>::value, "Ein Werkstudent ist kein Angestellter");
static_assert(std::has_virtual_destructor<Mitarbeiter>::value, "virtueller Destruktor");

// ---------- Teil 1: Angestellter und Treuebonus (Tests 1-3) ----------

TEST_F(AllTest, T05_01_stufen) {
    Angestellter a1{"Ana", 2020, 1};
    Angestellter a4{"Ben", 2020, 4};
    int fehler = 0;
    try { Angestellter x{"X", 2020, 0}; } catch (const std::runtime_error& e) { fehler += 1; }
    try { Angestellter y{"Y", 2020, 5}; } catch (const std::runtime_error& e) { fehler += 1; }
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(2800.0, a1.grundgehalt());
    EXPECT_DOUBLE_EQ(4300.0, a4.grundgehalt());
    EXPECT_EQ(2, fehler);
}

TEST_F(AllTest, T05_02_betriebsjahre_und_treuebonus) {
    Angestellter a{"Cem", 2015, 2}; // 3200
    SuspendMemCheck smc;
    EXPECT_EQ(0, a.betriebsjahre(2010));        // vor dem Eintritt: nie negativ
    EXPECT_EQ(11, a.betriebsjahre(2026));
    EXPECT_DOUBLE_EQ(0.0, a.bonus(2016));       // 1 Jahr
    EXPECT_DOUBLE_EQ(160.0, a.bonus(2017));     // 2 Jahre: 5 %
    EXPECT_DOUBLE_EQ(160.0, a.bonus(2019));     // 4 Jahre: 5 %
    EXPECT_DOUBLE_EQ(320.0, a.bonus(2020));     // 5 Jahre: 10 %
    EXPECT_DOUBLE_EQ(320.0, a.bonus(2024));     // 9 Jahre: 10 %
    EXPECT_DOUBLE_EQ(480.0, a.bonus(2025));     // 10 Jahre: 15 %
}

TEST_F(AllTest, T05_03_monatsgehalt_und_befoerdern) {
    Angestellter a{"Dora", 2020, 3}; // 3700, 2026: 6 Jahre -> 10 %
    double vorher = a.monatsgehalt(2026);
    bool b1 = a.befoerdern();
    bool b2 = a.befoerdern(); // schon Stufe 4
    double nachher = a.monatsgehalt(2026);
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(4070.0, vorher);
    EXPECT_TRUE(b1);
    EXPECT_FALSE(b2);
    EXPECT_EQ(4, a.stufe());
    EXPECT_DOUBLE_EQ(4730.0, nachher);
}

// ---------- Teil 2: Manager und Werkstudent (Tests 4-6) ----------

TEST_F(AllTest, T05_04_manager) {
    Manager klein{"Eva", 2019, 3, 4};  // 3700 + 600 = 4300, 7 Jahre -> 430, kein Fuehrungsbonus
    Manager gross{"Finn", 2019, 3, 6}; // 3700 + 900 = 4600, 7 Jahre -> 460 + 500
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(4300.0, klein.grundgehalt());
    EXPECT_DOUBLE_EQ(430.0, klein.bonus(2026));
    EXPECT_DOUBLE_EQ(4600.0, gross.grundgehalt());
    EXPECT_DOUBLE_EQ(960.0, gross.bonus(2026));
    EXPECT_DOUBLE_EQ(5560.0, gross.monatsgehalt(2026));
}

TEST_F(AllTest, T05_05_werkstudent) {
    Werkstudent w{"Gil", 2010, 40}; // lange dabei, trotzdem kein Bonus
    bool geworfen = false;
    try { Werkstudent zu_viel{"H", 2024, 81}; } catch (const std::runtime_error& e) { geworfen = true; }
    Werkstudent grenze{"I", 2024, 80};
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(600.0, w.grundgehalt());
    EXPECT_DOUBLE_EQ(0.0, w.bonus(2026));
    EXPECT_DOUBLE_EQ(600.0, w.monatsgehalt(2026));
    EXPECT_TRUE(geworfen);
    EXPECT_EQ(80, grenze.stunden());
}

TEST_F(AllTest, T05_06_polymorph_ueber_basis) {
    Angestellter a{"Ana", 2019, 2};
    Manager m{"Finn", 2016, 3, 6};
    Werkstudent w{"Gil", 2025, 40};
    const Mitarbeiter& r1 = a;
    const Mitarbeiter& r2 = m;
    const Mitarbeiter& r3 = w;
    std::string t1 = r1.beschreibung(2026);
    std::string t2 = r2.beschreibung(2026);
    std::string t3 = r3.beschreibung(2026);
    double g2 = r2.monatsgehalt(2026); // 4600 + 690 + 500
    SuspendMemCheck smc;
    EXPECT_EQ("Ana (Angestellter Stufe 2, 7 Jahre)", t1);
    EXPECT_EQ("Finn (Manager Stufe 3, Team 6, 10 Jahre)", t2);
    EXPECT_EQ("Gil (Werkstudent 40 h, 1 Jahre)", t3);
    EXPECT_DOUBLE_EQ(5790.0, g2);
}

// ---------- Teil 3: Personalabteilung und Template (Tests 7-10) ----------

TEST_F(AllTest, T05_07_einstellen_und_lohnkosten) {
    double kosten;
    std::size_t anzahl;
    {
        Personalabteilung personal;
        personal.einstellen(new Angestellter{"Ana", 2025, 1});   // 2800, 1 Jahr -> 0
        personal.einstellen(new Manager{"Finn", 2019, 3, 6});    // 5560
        personal.einstellen(new Werkstudent{"Gil", 2024, 20});   // 300
        kosten = personal.lohnkosten(2026);
        anzahl = personal.anzahl();
    } // Destruktor gibt alles frei
    SuspendMemCheck smc;
    EXPECT_EQ(3u, anzahl);
    EXPECT_DOUBLE_EQ(2800.0 + 5560.0 + 300.0, kosten);
}

TEST_F(AllTest, T05_08_doppelt_und_entlassen) {
    Personalabteilung personal;
    personal.einstellen(new Angestellter{"Ana", 2020, 1});
    personal.einstellen(new Angestellter{"Ben", 2020, 1});
    std::string fehler;
    try {
        personal.einstellen(new Werkstudent{"Ana", 2024, 10});
    } catch (const std::runtime_error& e) {
        fehler = e.what();
    }
    bool weg = personal.entlassen("Ana");
    bool nochmal = personal.entlassen("Ana");
    SuspendMemCheck smc;
    EXPECT_EQ("Personal: Name doppelt", fehler);
    EXPECT_TRUE(weg);
    EXPECT_FALSE(nochmal);
    EXPECT_EQ(1u, personal.anzahl());
}

TEST_F(AllTest, T05_09_befoerdern_und_dienstaeltester) {
    Personalabteilung personal;
    const Mitarbeiter* niemand = personal.dienstaeltester();
    personal.einstellen(new Angestellter{"Ana", 2018, 2});
    personal.einstellen(new Werkstudent{"Gil", 2012, 30});
    personal.einstellen(new Manager{"Finn", 2012, 4, 3});  // schon Stufe 4
    personal.einstellen(new Manager{"Eva", 2015, 1, 5});
    int befoerdert = personal.befoerdere_alle_angestellten();
    const Mitarbeiter* aeltester = personal.dienstaeltester();
    std::string name = (aeltester != nullptr) ? aeltester->name() : "";
    double kosten = personal.lohnkosten(2015); // nur Eintritt zaehlt fuer Bonus
    SuspendMemCheck smc;
    EXPECT_EQ(nullptr, niemand);
    EXPECT_EQ(2, befoerdert);       // Ana und Eva; Finn ist Stufe 4, Gil kein Angestellter
    EXPECT_EQ("Gil", name);         // 2012, zuerst eingestellt
    // 2015: Ana 3700 (0 J.), Gil 450 (kein Bonus), Finn 4750 + 5 % = 4987.5,
    //       Eva 3200 + 750 = 3950, 0 Jahre, Team 5 -> +500
    EXPECT_DOUBLE_EQ(3700.0 + 450.0 + 4987.5 + 4450.0, kosten);
}

TEST_F(AllTest, T05_10_hoechstes_gehalt_template) {
    Manager m1{"Eva", 2020, 2, 2};
    Manager m2{"Finn", 2010, 2, 2};
    Manager m3{"Gina", 2010, 2, 2};
    std::vector<Manager*> chefs{&m1, &m2, &m3};
    Manager* top = hoechstes_gehalt(chefs, 2026); // Rueckgabetyp ist Manager*
    std::string name = (top != nullptr) ? top->name() : "";
    int team = (top != nullptr) ? top->teamgroesse() : -1;
    Werkstudent w{"Ute", 2020, 10};
    Angestellter a{"Udo", 2020, 1};
    std::vector<Mitarbeiter*> gemischt{&w, &a};
    Mitarbeiter* top2 = hoechstes_gehalt(gemischt, 2026);
    std::vector<Werkstudent*> leer;
    Werkstudent* keiner = hoechstes_gehalt(leer, 2026);
    SuspendMemCheck smc;
    EXPECT_EQ("Finn", name);         // Gleichstand mit Gina -> erster
    EXPECT_EQ(2, team);
    EXPECT_EQ(static_cast<Mitarbeiter*>(&a), top2);
    EXPECT_EQ(nullptr, keiner);
}
