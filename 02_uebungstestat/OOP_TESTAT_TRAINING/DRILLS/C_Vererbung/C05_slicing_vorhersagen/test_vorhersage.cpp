#include "gtest/gtest.h"
#include "vorhersage.h"
#include "zoo.h"

TEST(Slicing, C05_1) { EXPECT_EQ(VORHERSAGE_1, szenario1()); }
TEST(Slicing, C05_2) { EXPECT_EQ(VORHERSAGE_2, szenario2()); }
TEST(Slicing, C05_3) { EXPECT_EQ(VORHERSAGE_3, szenario3()); }
TEST(Slicing, C05_4) { EXPECT_EQ(VORHERSAGE_4, szenario4()); }
TEST(Slicing, C05_5) { EXPECT_EQ(VORHERSAGE_5, szenario5()); }
TEST(Slicing, C05_6) { EXPECT_EQ(VORHERSAGE_6, szenario6()); }
TEST(Slicing, C05_7) { EXPECT_EQ(VORHERSAGE_7, szenario7()); }
