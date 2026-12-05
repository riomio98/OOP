#include "alltest.h"
#include "Feld.h"

#include <string>

TEST_F(AllTest, E04_1_zuweisung_unabhaengig) {
    Feld<int> a{3, 1};
    Feld<int> b{5, 2};
    b = a;
    a[0] = 99;
    SuspendMemCheck smc;
    EXPECT_EQ(3u, b.groesse());
    EXPECT_EQ(1, b[0]);
}

TEST_F(AllTest, E04_2_selbstzuweisung) {
    Feld<std::string> a{2, "text"};
    a = a;
    SuspendMemCheck smc;
    EXPECT_EQ(2u, a.groesse());
    EXPECT_EQ("text", a[1]);
}

TEST_F(AllTest, E04_3_kettenzuweisung) {
    Feld<double> a{1, 1.0};
    Feld<double> b{2, 2.0};
    Feld<double> c{3, 3.0};
    a = b = c;
    c[2] = 0.0;
    SuspendMemCheck smc;
    EXPECT_EQ(3u, a.groesse());
    EXPECT_DOUBLE_EQ(3.0, a[2]);
    EXPECT_DOUBLE_EQ(3.0, b[2]);
}
