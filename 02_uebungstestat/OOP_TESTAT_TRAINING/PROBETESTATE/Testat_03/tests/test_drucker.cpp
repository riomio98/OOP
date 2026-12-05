#include "alltest.h"
#include "Auftrag.h"
#include "Drucker.h"
#include "Warteschlange.h"

#include <stdexcept>
#include <string>
#include <type_traits>
#include <vector>

// ---------- Teil 1: Warteschlange (Tests 1-6) ----------

Warteschlange<int> zahlen(int von, int bis) {
    Warteschlange<int> w;
    for (int i = von; i <= bis; i += 1) {
        w.enter(i);
    }
    return w;
}

TEST_F(AllTest, T03_01_fifo) {
    Warteschlange<int> w;
    w.enter(1);
    w.enter(2);
    w.enter(3);
    int a = w.leave();
    int vorne = w.front();
    SuspendMemCheck smc;
    EXPECT_EQ(1, a);
    EXPECT_EQ(2, vorne);
    EXPECT_EQ(2u, w.size());
    EXPECT_FALSE(w.is_empty());
}

TEST_F(AllTest, T03_02_leer) {
    Warteschlange<std::string> w;
    std::string f1;
    std::string f2;
    try { w.leave(); } catch (const std::runtime_error& e) { f1 = e.what(); }
    try { w.front(); } catch (const std::runtime_error& e) { f2 = e.what(); }
    SuspendMemCheck smc;
    EXPECT_TRUE(w.is_empty());
    EXPECT_EQ("Warteschlange: leer", f1);
    EXPECT_EQ("Warteschlange: leer", f2);
}

TEST_F(AllTest, T03_03_leeren_und_wieder_fuellen) {
    Warteschlange<int> w;
    w.enter(1);
    w.leave();
    w.enter(2);
    w.enter(3);
    int a = w.leave();
    int b = w.leave();
    SuspendMemCheck smc;
    EXPECT_EQ(2, a);
    EXPECT_EQ(3, b);
    EXPECT_TRUE(w.is_empty());
}

TEST_F(AllTest, T03_04_kopie) {
    Warteschlange<std::string> original;
    original.enter("a");
    original.enter("b");
    Warteschlange<std::string> kopie{original};
    kopie.enter("c");
    std::string erstes = original.leave();
    std::string kopie_erstes = kopie.front();
    SuspendMemCheck smc;
    EXPECT_EQ("a", erstes);
    EXPECT_EQ("a", kopie_erstes);
    EXPECT_EQ(1u, original.size());
    EXPECT_EQ(3u, kopie.size());
}

TEST_F(AllTest, T03_05_zuweisung) {
    Warteschlange<int> a = zahlen(1, 3);
    Warteschlange<int> b = zahlen(7, 8);
    Warteschlange<int> c;
    b = a;
    b = b;
    c = b = zahlen(4, 6);
    a.leave();
    SuspendMemCheck smc;
    EXPECT_EQ(2u, a.size());
    EXPECT_EQ(3u, b.size());
    EXPECT_EQ(4, b.front());
    EXPECT_EQ(4, c.front());
}

TEST_F(AllTest, T03_06_iterator) {
    Warteschlange<int> w = zahlen(1, 4);
    int summe = 0;
    for (auto it = w.begin(); it != w.end(); ++it) {
        summe += *it;
    }
    for (int& wert : w) {
        wert *= 10;
    }
    Warteschlange<int> leer;
    int durchlaeufe = 0;
    for (int wert : leer) {
        (void)wert;
        durchlaeufe += 1;
    }
    int erstes = w.front();
    SuspendMemCheck smc;
    EXPECT_EQ(10, summe);
    EXPECT_EQ(10, erstes);
    EXPECT_EQ(0, durchlaeufe);
}

// ---------- Teil 2: Auftraege (Tests 7-8) ----------

static_assert(std::is_abstract<Auftrag>::value, "Auftrag ist abstrakt");

TEST_F(AllTest, T03_07_textauftrag) {
    Textauftrag leer{"Notiz", "ana", 0};
    Textauftrag genau{"Brief", "ana", 3000};
    Textauftrag mehr{"Bericht", "ben", 3001};
    SuspendMemCheck smc;
    EXPECT_EQ(1, leer.seiten());
    EXPECT_EQ(1, genau.seiten());
    EXPECT_EQ(2, mehr.seiten());
    EXPECT_NEAR(0.10, mehr.kosten(), 1e-9);
}

TEST_F(AllTest, T03_08_fotoauftrag_polymorph) {
    Fotoauftrag bunt{"Urlaub", "ana", 4, true};
    Fotoauftrag grau{"Pass", "ben", 3, false};
    const Auftrag& a = bunt;
    const Auftrag& b = grau;
    SuspendMemCheck smc;
    EXPECT_EQ(4, a.seiten());
    EXPECT_NEAR(2.00, a.kosten(), 1e-9);
    EXPECT_NEAR(0.60, b.kosten(), 1e-9);
}

// ---------- Teil 3: Drucker (Tests 9-10) ----------

TEST_F(AllTest, T03_09_drucken) {
    Textauftrag t{"Bericht", "ana", 9000};   // 3 Seiten
    Fotoauftrag f{"Urlaub", "ben", 2, true}; // 2 Seiten
    Drucker drucker;
    drucker.einreihen(&t);
    drucker.einreihen(&f);
    int wartend = drucker.wartende_seiten();
    Auftrag* erster = drucker.drucke_naechsten();
    Auftrag* zweiter = drucker.drucke_naechsten();
    Auftrag* keiner = drucker.drucke_naechsten();
    SuspendMemCheck smc;
    EXPECT_EQ(5, wartend);
    EXPECT_EQ(&t, erster);
    EXPECT_EQ(&f, zweiter);
    EXPECT_EQ(nullptr, keiner);
    EXPECT_EQ(5, drucker.gedruckte_seiten());
    EXPECT_EQ(0u, drucker.wartende_auftraege());
}

TEST_F(AllTest, T03_10_kosten_und_freispeicher) {
    std::vector<Auftrag*> auftraege{new Textauftrag{"A", "ana", 6000}, new Fotoauftrag{"B", "ben", 5, false},
                                    new Fotoauftrag{"C", "ana", 2, true}};
    double ana;
    double ben;
    {
        Drucker drucker;
        for (Auftrag* a : auftraege) {
            drucker.einreihen(a);
        }
        drucker.drucke_naechsten(); // A ist erledigt
        ana = drucker.offene_kosten_von("ana");
        ben = drucker.offene_kosten_von("ben");
    }
    for (Auftrag* a : auftraege) {
        delete a; // virtueller Destruktor
    }
    SuspendMemCheck smc;
    EXPECT_NEAR(1.00, ana, 1e-9);
    EXPECT_NEAR(1.00, ben, 1e-9);
}
