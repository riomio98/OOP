#include "alltest.h"
#include "Zuordnung.h"

#include <stdexcept>
#include <string>
#include <vector>

int note_von(const Zuordnung<std::string, int>& noten, const std::string& name) {
    return noten.hole(name);
}

TEST_F(AllTest, F05_1_setzen_und_holen) {
    Zuordnung<std::string, int> noten;
    noten.setze("Ana", 2);
    noten.setze("Ben", 1);
    int ana = note_von(noten, "Ana");
    SuspendMemCheck smc;
    EXPECT_EQ(2u, noten.size());
    EXPECT_EQ(2, ana);
}

TEST_F(AllTest, F05_2_ueberschreiben) {
    Zuordnung<std::string, int> noten;
    noten.setze("Ana", 3);
    noten.setze("Ana", 1);
    SuspendMemCheck smc;
    EXPECT_EQ(1u, noten.size());
    EXPECT_EQ(1, noten.hole("Ana"));
}

TEST_F(AllTest, F05_3_fehlender_schluessel) {
    const Zuordnung<int, std::string> leer;
    std::string fehler;
    try { leer.hole(42); } catch (const std::runtime_error& e) { fehler = e.what(); }
    bool drin = leer.enthaelt(42);
    SuspendMemCheck smc;
    EXPECT_EQ("Zuordnung: Schluessel fehlt", fehler);
    EXPECT_FALSE(drin);
}

TEST_F(AllTest, F05_4_index_operator_legt_an) {
    Zuordnung<std::string, int> zaehler;
    std::string text[]{"a", "b", "a", "c", "a"};
    for (const std::string& t : text) {
        zaehler[t] += 1;
    }
    SuspendMemCheck smc;
    EXPECT_EQ(3, zaehler.hole("a"));
    EXPECT_EQ(1, zaehler.hole("c"));
    EXPECT_EQ(3u, zaehler.size());
}

TEST_F(AllTest, F05_5_entfernen_und_reihenfolge) {
    Zuordnung<int, std::string> z;
    z.setze(3, "drei");
    z.setze(1, "eins");
    z.setze(2, "zwei");
    bool weg = z.entferne(1);
    bool nochmal = z.entferne(1);
    std::vector<int> schluessel = z.schluessel();
    SuspendMemCheck smc;
    EXPECT_TRUE(weg);
    EXPECT_FALSE(nochmal);
    ASSERT_EQ(2u, schluessel.size());
    EXPECT_EQ(3, schluessel[0]);
    EXPECT_EQ(2, schluessel[1]);
    EXPECT_EQ("zwei", z.hole(2));
}
