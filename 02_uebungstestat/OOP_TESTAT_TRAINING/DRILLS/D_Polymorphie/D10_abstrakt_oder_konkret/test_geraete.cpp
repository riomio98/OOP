#include "alltest.h"
#include "Geraete.h"

#include <string>
#include <type_traits>
#include <vector>

static_assert(std::is_abstract<Geraet>::value, "Geraet muss abstrakt sein");
static_assert(std::is_abstract<Leuchte>::value, "Leuchte muss abstrakt bleiben");
static_assert(!std::is_abstract<LEDLeuchte>::value, "LEDLeuchte muss konkret sein");
static_assert(!std::is_abstract<Heizung>::value, "Heizung muss konkret sein");

TEST_F(AllTest, D10_1_ueber_basis) {
    LEDLeuchte led;
    Heizung heizung;
    std::vector<const Geraet*> geraete{&led, &heizung};
    double summe = 0.0;
    std::string namen;
    for (const Geraet* g : geraete) {
        summe += g->leistung_watt();
        namen += g->name() + ";";
    }
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(2009.0, summe);
    EXPECT_EQ("Leuchte;Heizung;", namen);
}

TEST_F(AllTest, D10_2_leuchte_als_zwischenebene) {
    LEDLeuchte led;
    const Leuchte& als_leuchte = led;
    double watt = als_leuchte.leistung_watt();
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(9.0, watt);
}
