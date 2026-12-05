#include "alltest.h"
#include "Statistik.h"

#include <stdexcept>
#include <string>

Statistik<int> beispiel() {
    Statistik<int> s;
    int werte[]{7, 3, 9, 3, 5, 8};
    for (int w : werte) {
        s.erfasse(w);
    }
    return s;
}

TEST_F(AllTest, F04_1_minimum) {
    Statistik<int> s = beispiel();
    int m = s.minimum();
    SuspendMemCheck smc;
    EXPECT_EQ(3, m);
}

TEST_F(AllTest, F04_2_median) {
    Statistik<int> gerade = beispiel(); // sortiert: 3 3 5 7 8 9
    Statistik<int> ungerade = beispiel();
    ungerade.erfasse(1);                // sortiert: 1 3 3 5 7 8 9
    int mg = gerade.median();
    int mu = ungerade.median();
    SuspendMemCheck smc;
    EXPECT_EQ(5, mg);
    EXPECT_EQ(5, mu);
}

TEST_F(AllTest, F04_3_anzahl_ueber) {
    Statistik<int> s = beispiel();
    std::size_t ueber7 = s.anzahl_ueber(7);
    std::size_t ueber100 = s.anzahl_ueber(100);
    SuspendMemCheck smc;
    EXPECT_EQ(2u, ueber7);
    EXPECT_EQ(0u, ueber100);
}

TEST_F(AllTest, F04_4_strings) {
    Statistik<std::string> s;
    s.erfasse("mango");
    s.erfasse("apfel");
    s.erfasse("kiwi");
    std::string m = s.minimum();
    std::string med = s.median();
    SuspendMemCheck smc;
    EXPECT_EQ("apfel", m);
    EXPECT_EQ("kiwi", med);
}

TEST_F(AllTest, F04_5_letzter_und_leer) {
    Statistik<int> s = beispiel();
    int l = s.letzter();
    Statistik<int> leer;
    std::string fehler;
    try { leer.letzter(); } catch (const std::runtime_error& e) { fehler = e.what(); }
    SuspendMemCheck smc;
    EXPECT_EQ(8, l);
    EXPECT_EQ("Statistik: leer", fehler);
}
