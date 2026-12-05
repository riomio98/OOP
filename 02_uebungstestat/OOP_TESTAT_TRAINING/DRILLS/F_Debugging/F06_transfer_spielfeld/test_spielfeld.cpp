#include "alltest.h"
#include "Raster.h"
#include "Spielfeld.h"

#include <stdexcept>
#include <string>

TEST_F(AllTest, F06_1_raster_index) {
    Raster<int, 4, 3> r;
    int nummer = 0;
    for (int y = 0; y < 3; y += 1) {
        for (int x = 0; x < 4; x += 1) {
            r.feld(x, y) = nummer;
            nummer += 1;
        }
    }
    const Raster<int, 4, 3>& nur_lesen = r;
    SuspendMemCheck smc;
    EXPECT_EQ(0, nur_lesen.feld(0, 0));
    EXPECT_EQ(3, nur_lesen.feld(3, 0));
    EXPECT_EQ(4, nur_lesen.feld(0, 1));
    EXPECT_EQ(11, nur_lesen.feld(3, 2));
}

TEST_F(AllTest, F06_2_raster_grenzen) {
    Raster<char, 4, 3> r;
    int fehler = 0;
    try { r.feld(4, 0); } catch (const std::runtime_error& e) { fehler += 1; }
    try { r.feld(0, 3); } catch (const std::runtime_error& e) { fehler += 1; }
    try { r.feld(-1, 0); } catch (const std::runtime_error& e) { fehler += 1; }
    SuspendMemCheck smc;
    EXPECT_EQ(3, fehler);
    EXPECT_TRUE(r.innerhalb(3, 2));
    EXPECT_FALSE(r.innerhalb(4, 2));
}

TEST_F(AllTest, F06_3_figuren_regeln) {
    Turm t;
    Springer s;
    Koenig k;
    const Figur& f = s;
    SuspendMemCheck smc;
    EXPECT_TRUE(t.zug_erlaubt(0, -5));
    EXPECT_FALSE(t.zug_erlaubt(1, 1));
    EXPECT_FALSE(t.zug_erlaubt(0, 0));
    EXPECT_TRUE(f.zug_erlaubt(-2, 1));
    EXPECT_FALSE(f.zug_erlaubt(2, 2));
    EXPECT_TRUE(k.zug_erlaubt(1, -1));
    EXPECT_FALSE(k.zug_erlaubt(0, 2));
    EXPECT_EQ('S', f.symbol());
}

TEST_F(AllTest, F06_4_setzen_und_text) {
    Turm turm;
    Koenig koenig;
    Spielfeld feld;
    bool a = feld.setze(2, 0, &turm);
    bool b = feld.setze(2, 0, &koenig); // belegt
    bool c = feld.setze(8, 0, &koenig); // ausserhalb
    bool d = feld.setze(7, 0, &koenig);
    std::string zeile = feld.zeile_als_text(0);
    SuspendMemCheck smc;
    EXPECT_TRUE(a);
    EXPECT_FALSE(b);
    EXPECT_FALSE(c);
    EXPECT_TRUE(d);
    EXPECT_EQ("..T....K", zeile);
}

TEST_F(AllTest, F06_5_bewegen) {
    Springer springer;
    Turm turm;
    Spielfeld feld;
    feld.setze(1, 0, &springer);
    feld.setze(0, 7, &turm);
    bool ok = feld.bewege(1, 0, 2, 2);     // Springer L-Zug
    bool falsch = feld.bewege(2, 2, 3, 3); // diagonal: nicht erlaubt
    bool leer = feld.bewege(5, 5, 5, 6);   // Start leer
    bool turm_ok = feld.bewege(0, 7, 0, 2);
    bool ziel_belegt = feld.bewege(0, 2, 2, 2);
    SuspendMemCheck smc;
    EXPECT_TRUE(ok);
    EXPECT_FALSE(falsch);
    EXPECT_FALSE(leer);
    EXPECT_TRUE(turm_ok);
    EXPECT_FALSE(ziel_belegt);
    EXPECT_EQ('.', feld.symbol_an(1, 0));
    EXPECT_EQ('S', feld.symbol_an(2, 2));
    EXPECT_EQ('T', feld.symbol_an(0, 2));
}
