#include "alltest.h"
#include "Punkt.h"
#include "Polygon.h"
#include "Strecke.h"
#include "mittel.h"

#include <vector>

TEST_F(AllTest, F02_1_strecke) {
    Strecke s{Punkt{0, 0}, Punkt{3, 4}};
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(5.0, s.laenge());
}

TEST_F(AllTest, F02_2_umfang) {
    Punkt a{0, 0};
    Punkt b{3, 0};
    Punkt c{3, 4};
    std::vector<Strecke> dreieck{Strecke{a, b}, Strecke{b, c}, Strecke{c, a}};
    double u = umfang(dreieck);
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(12.0, u);
}

TEST_F(AllTest, F02_3_mittelwert) {
    std::vector<int> ganz{1, 2};
    std::vector<double> komma{0.5, 1.5, 2.5};
    double a = mittelwert(ganz);
    double b = mittelwert(komma);
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(1.5, a);
    EXPECT_DOUBLE_EQ(1.5, b);
}
