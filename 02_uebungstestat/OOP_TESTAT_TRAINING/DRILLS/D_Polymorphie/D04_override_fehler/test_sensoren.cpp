#include "alltest.h"
#include "Sensoren.h"

#include <string>

TEST_F(AllTest, D04_1_messwert_ueber_basis) {
    Thermometer t{21.5};
    const Sensor& s = t;
    double wert = s.messwert();
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(21.5, wert);
}

TEST_F(AllTest, D04_2_einheit_ueber_basis) {
    Thermometer t{0.0};
    Sensor* s = &t;
    std::string einheit = s->einheit();
    SuspendMemCheck smc;
    EXPECT_EQ("Grad C", einheit);
}

TEST_F(AllTest, D04_3_kalibrieren_ueber_basis) {
    Thermometer t{20.0};
    Sensor* s = &t;
    s->kalibriere(-0.5);
    double wert = s->messwert();
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(19.5, wert);
}
