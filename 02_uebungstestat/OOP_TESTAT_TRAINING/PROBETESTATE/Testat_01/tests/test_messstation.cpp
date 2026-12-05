#include "alltest.h"
#include "Messreihe.h"
#include "Sensor.h"
#include "Station.h"

#include <stdexcept>
#include <string>
#include <type_traits>
#include <vector>

// ---------- Teil 1: Messreihe (Tests 1-4) ----------

double summe_const(const Messreihe<double>& reihe) {
    double summe = 0.0;
    for (std::size_t i = 0; i < reihe.anzahl(); i += 1) {
        summe += reihe[i];
    }
    return summe;
}

TEST_F(AllTest, T01_01_messreihe_grundlagen) {
    Messreihe<double> reihe;
    reihe.hinzufuegen(1.5);
    reihe.hinzufuegen(2.5);
    double summe = summe_const(reihe);
    SuspendMemCheck smc;
    EXPECT_EQ(2u, reihe.anzahl());
    EXPECT_EQ(4u, reihe.kapazitaet());
    EXPECT_DOUBLE_EQ(4.0, summe);
}

TEST_F(AllTest, T01_02_messreihe_wachsen_und_index) {
    Messreihe<int> reihe;
    for (int i = 0; i < 9; i += 1) {
        reihe.hinzufuegen(i * i);
    }
    std::string fehler;
    try { reihe[9]; } catch (const std::runtime_error& e) { fehler = e.what(); }
    SuspendMemCheck smc;
    EXPECT_EQ(9u, reihe.anzahl());
    EXPECT_EQ(16u, reihe.kapazitaet());
    EXPECT_EQ(64, reihe[8]);
    EXPECT_EQ("Messreihe: Index", fehler);
}

TEST_F(AllTest, T01_03_messreihe_auswertung) {
    Messreihe<int> reihe;
    reihe.hinzufuegen(-4);
    reihe.hinzufuegen(7);
    reihe.hinzufuegen(3);
    Messreihe<double> leer;
    std::string f1;
    std::string f2;
    try { leer.maximum(); } catch (const std::runtime_error& e) { f1 = e.what(); }
    try { leer.mittelwert(); } catch (const std::runtime_error& e) { f2 = e.what(); }
    SuspendMemCheck smc;
    EXPECT_EQ(7, reihe.maximum());
    EXPECT_DOUBLE_EQ(2.0, reihe.mittelwert());
    EXPECT_EQ("Messreihe: leer", f1);
    EXPECT_EQ("Messreihe: leer", f2);
}

TEST_F(AllTest, T01_04_messreihe_kopieren) {
    Messreihe<std::string> a;
    a.hinzufuegen("eins");
    Messreihe<std::string> b{a};
    b.hinzufuegen("zwei");
    Messreihe<std::string> c;
    for (int i = 0; i < 6; i += 1) {
        c.hinzufuegen("x");
    }
    c = a;
    c = c;
    a.hinzufuegen("drei");
    SuspendMemCheck smc;
    EXPECT_EQ(2u, a.anzahl());
    EXPECT_EQ(2u, b.anzahl());
    EXPECT_EQ("zwei", b[1]);
    EXPECT_EQ(1u, c.anzahl());
    EXPECT_EQ("eins", c[0]);
}

// ---------- Teil 2: Sensoren (Tests 5-7) ----------

static_assert(std::is_abstract<Sensor>::value, "Sensor ist abstrakt");
static_assert(std::is_abstract<QuellSensor>::value, "QuellSensor bleibt abstrakt");
static_assert(std::is_base_of<QuellSensor, Thermometer>::value, "Thermometer ist ein QuellSensor");

TEST_F(AllTest, T01_05_thermometer) {
    Thermometer t{"Innen", {20.0, 21.5}, -0.5};
    double a = t.messen();
    double b = t.messen();
    double c = t.messen(); // wieder von vorne
    std::string einheit = t.einheit();
    bool geworfen = false;
    try { Thermometer leer{"Leer", {}}; } catch (const std::runtime_error& e) { geworfen = true; }
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(19.5, a);
    EXPECT_DOUBLE_EQ(21.0, b);
    EXPECT_DOUBLE_EQ(19.5, c);
    EXPECT_EQ("C", einheit);
    EXPECT_TRUE(geworfen);
}

TEST_F(AllTest, T01_06_feuchtesensor_begrenzt) {
    Feuchtesensor f{"Bad", {-3.0, 55.5, 104.0}};
    double a = f.messen();
    double b = f.messen();
    double c = f.messen();
    std::string einheit = f.einheit();
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(0.0, a);
    EXPECT_DOUBLE_EQ(55.5, b);
    EXPECT_DOUBLE_EQ(100.0, c);
    EXPECT_EQ("%", einheit);
}

TEST_F(AllTest, T01_07_polymorph_ueber_basis) {
    Zaehler z{"Tuer"};
    Thermometer t{"Aussen", {5.0}};
    Sensor& s1 = z;
    Sensor& s2 = t;
    double erste = s1.messen();
    double zweite = s1.messen();
    std::string b1 = s1.beschreibung();
    std::string b2 = s2.beschreibung();
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(1.0, erste);
    EXPECT_DOUBLE_EQ(2.0, zweite);
    EXPECT_EQ("Tuer [Impulse]", b1);
    EXPECT_EQ("Aussen [C]", b2);
}

// ---------- Teil 3: Station (Tests 8-10) ----------

TEST_F(AllTest, T01_08_messrunde) {
    Thermometer t{"Innen", {20.0, 22.0}};
    Feuchtesensor f{"Bad", {60.0}};
    Zaehler z{"Tuer"};
    Station station;
    station.anschliessen(&t);
    station.anschliessen(&f);
    station.anschliessen(&z);
    Messreihe<double> runde1 = station.messrunde();
    Messreihe<double> runde2 = station.messrunde();
    SuspendMemCheck smc;
    EXPECT_EQ(3u, station.anzahl_sensoren());
    ASSERT_EQ(3u, runde1.anzahl());
    EXPECT_DOUBLE_EQ(20.0, runde1[0]);
    EXPECT_DOUBLE_EQ(60.0, runde1[1]);
    EXPECT_DOUBLE_EQ(1.0, runde1[2]);
    ASSERT_EQ(3u, runde2.anzahl());
    EXPECT_DOUBLE_EQ(22.0, runde2[0]);
    EXPECT_DOUBLE_EQ(2.0, runde2[2]);
}

TEST_F(AllTest, T01_09_verlauf_und_einheiten) {
    Thermometer t1{"Innen", {20.0}};
    Thermometer t2{"Aussen", {1.0, 2.0, 3.0}};
    Zaehler z{"Tuer"};
    Station station;
    station.anschliessen(&t1);
    station.anschliessen(&t2);
    station.anschliessen(&z);
    Messreihe<double> v = station.verlauf(1, 4);
    std::string fehler;
    try { station.verlauf(3, 1); } catch (const std::runtime_error& e) { fehler = e.what(); }
    std::size_t celsius = station.anzahl_mit_einheit("C");
    std::size_t prozent = station.anzahl_mit_einheit("%");
    SuspendMemCheck smc;
    ASSERT_EQ(4u, v.anzahl());
    EXPECT_DOUBLE_EQ(3.0, v.maximum());
    EXPECT_DOUBLE_EQ(1.75, v.mittelwert()); // 1 2 3 1
    EXPECT_EQ("Station: Index", fehler);
    EXPECT_EQ(2u, celsius);
    EXPECT_EQ(0u, prozent);
}

TEST_F(AllTest, T01_10_freispeicher_und_langer_verlauf) {
    std::vector<Sensor*> sensoren{new Zaehler{"Z"}, new Thermometer{"T", {1.0, 3.0}},
                                  new Feuchtesensor{"F", {50.0}}};
    Station station;
    for (Sensor* s : sensoren) {
        station.anschliessen(s);
    }
    Messreihe<double> lang = station.verlauf(0, 100);
    double mittel_t = station.verlauf(1, 10).mittelwert();
    for (Sensor* s : sensoren) {
        delete s; // virtueller Destruktor
    }
    SuspendMemCheck smc;
    EXPECT_EQ(100u, lang.anzahl());
    EXPECT_DOUBLE_EQ(50.5, lang.mittelwert());
    EXPECT_DOUBLE_EQ(2.0, mittel_t);
}
