#include "alltest.h"
#include "Geraete.h"
#include "Haus.h"
#include "Protokoll.h"

#include <stdexcept>
#include <string>
#include <type_traits>

// ---------- Teil 1: Protokoll (Tests 1-4) ----------

TEST_F(AllTest, T04_01_protokoll_fuellen) {
    Protokoll<int, 3> p;
    p.eintragen(4);
    p.eintragen(5);
    const Protokoll<int, 3>& nur_lesen = p;
    SuspendMemCheck smc;
    EXPECT_EQ(2u, nur_lesen.anzahl());
    EXPECT_EQ(4, nur_lesen[0]);
    EXPECT_EQ(5, nur_lesen[1]);
    EXPECT_EQ(5, nur_lesen.neuester());
}

TEST_F(AllTest, T04_02_protokoll_ueberlauf) {
    Protokoll<int, 3> p;
    for (int i = 1; i <= 5; i += 1) {
        p.eintragen(i);
    }
    SuspendMemCheck smc;
    EXPECT_EQ(3u, p.anzahl());
    EXPECT_EQ(3, p[0]);
    EXPECT_EQ(4, p[1]);
    EXPECT_EQ(5, p[2]);
    EXPECT_EQ(5, p.neuester());
}

TEST_F(AllTest, T04_03_protokoll_fehler_und_durchschnitt) {
    Protokoll<double, 4> p;
    std::string f1;
    std::string f2;
    try { p.neuester(); } catch (const std::runtime_error& e) { f1 = e.what(); }
    p.eintragen(1.0);
    p.eintragen(2.0);
    try { p[2]; } catch (const std::runtime_error& e) { f2 = e.what(); }
    for (int i = 0; i < 4; i += 1) {
        p.eintragen(10.0);
    }
    SuspendMemCheck smc;
    EXPECT_EQ("Protokoll: leer", f1);
    EXPECT_EQ("Protokoll: Index", f2);
    EXPECT_DOUBLE_EQ(10.0, p.durchschnitt()); // 1.0 und 2.0 sind verdraengt
}

TEST_F(AllTest, T04_04_protokoll_generisch_und_kopie) {
    Protokoll<std::string, 2> p;
    p.eintragen("an");
    p.eintragen("aus");
    Protokoll<std::string, 2> kopie = p;
    p.eintragen("an");
    std::string alt = kopie[0];
    std::string neu = p[0];
    SuspendMemCheck smc;
    EXPECT_EQ("an", alt);
    EXPECT_EQ("aus", neu);
}

// ---------- Teil 2: Geraete (Tests 5-7) ----------

static_assert(std::is_abstract<Geraet>::value, "Geraet ist abstrakt");

TEST_F(AllTest, T04_05_lampe) {
    Lampe lampe{"Flurlicht", 60.0};
    double voll = lampe.verbrauch_watt();
    lampe.dimmen(50);
    std::string status = lampe.status();
    std::string fehler;
    try { lampe.dimmen(101); } catch (const std::runtime_error& e) { fehler = e.what(); }
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(60.0, voll);
    EXPECT_EQ(50, lampe.helligkeit());
    EXPECT_EQ("Flurlicht: 30 W", status);
    EXPECT_EQ("Lampe: Helligkeit", fehler);
}

TEST_F(AllTest, T04_06_thermostat) {
    Thermostat t{"Bad", 18.0, 21.0};
    double heizt = t.verbrauch_watt();
    std::string status = t.status();
    t.setze_soll(17.5);
    double aus = t.verbrauch_watt();
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(2000.0, heizt);
    EXPECT_EQ("Bad: 2000 W, soll 21", status);
    EXPECT_DOUBLE_EQ(0.0, aus);
}

TEST_F(AllTest, T04_07_polymorph_ausschalten) {
    Lampe lampe{"Kueche", 40.0};
    Thermostat t{"Wohnzimmer", 15.0, 22.0};
    Geraet& g1 = lampe;
    Geraet& g2 = t;
    g1.ausschalten();
    g2.ausschalten();
    std::string s2 = g2.status();
    SuspendMemCheck smc;
    EXPECT_EQ(0, lampe.helligkeit());
    EXPECT_DOUBLE_EQ(5.0, t.soll());
    EXPECT_EQ("Wohnzimmer: 0 W, soll 5", s2);
}

// ---------- Teil 3: Haus (Tests 8-10) ----------

TEST_F(AllTest, T04_08_haus_besitzt) {
    double verbrauch;
    std::size_t anzahl;
    bool gefunden;
    bool nicht_da;
    {
        Haus haus;
        haus.hinzufuegen(new Lampe{"Flur", 60.0});
        haus.hinzufuegen(new Thermostat{"Bad", 18.0, 21.0});
        haus.hinzufuegen(new Lampe{"Kueche", 40.0});
        verbrauch = haus.gesamtverbrauch();
        anzahl = haus.anzahl();
        gefunden = haus.finde("Bad") != nullptr;
        nicht_da = haus.finde("Keller") == nullptr;
    } // Destruktor gibt alles frei
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(2100.0, verbrauch);
    EXPECT_EQ(3u, anzahl);
    EXPECT_TRUE(gefunden);
    EXPECT_TRUE(nicht_da);
}

TEST_F(AllTest, T04_09_doppelter_name) {
    Haus haus;
    haus.hinzufuegen(new Lampe{"Flur", 60.0});
    std::string fehler;
    try {
        haus.hinzufuegen(new Lampe{"Flur", 10.0});
    } catch (const std::runtime_error& e) {
        fehler = e.what();
    }
    SuspendMemCheck smc;
    EXPECT_EQ("Haus: Name doppelt", fehler);
    EXPECT_EQ(1u, haus.anzahl());
}

TEST_F(AllTest, T04_10_alles_aus_und_verlauf) {
    Haus haus;
    haus.hinzufuegen(new Lampe{"Flur", 60.0});
    haus.hinzufuegen(new Thermostat{"Bad", 3.0, 21.0});
    haus.protokolliere();                 // 2060
    Lampe* flur = dynamic_cast<Lampe*>(haus.finde("Flur"));
    if (flur != nullptr) {
        flur->dimmen(50);
    }
    haus.protokolliere();                 // 2030
    haus.alles_aus();
    haus.protokolliere();                 // Bad: 3 < 5 -> heizt weiter: 2000
    const Protokoll<double, 5>& verlauf = haus.verlauf();
    SuspendMemCheck smc;
    ASSERT_EQ(3u, verlauf.anzahl());
    EXPECT_DOUBLE_EQ(2060.0, verlauf[0]);
    EXPECT_DOUBLE_EQ(2030.0, verlauf[1]);
    EXPECT_DOUBLE_EQ(2000.0, verlauf.neuester());
}
