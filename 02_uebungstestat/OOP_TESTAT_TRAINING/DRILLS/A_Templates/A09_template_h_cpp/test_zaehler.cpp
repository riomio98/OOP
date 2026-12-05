#include "alltest.h"
#include "Zaehler.h"

#include <string>

TEST_F(AllTest, A09_1_int_zaehlen) {
    Zaehler<int> zaehler;
    zaehler.erfasse(3);
    zaehler.erfasse(5);
    zaehler.erfasse(3);
    SuspendMemCheck smc;
    EXPECT_EQ(2u, zaehler.anzahl(3));
    EXPECT_EQ(1u, zaehler.anzahl(5));
    EXPECT_EQ(0u, zaehler.anzahl(4));
    EXPECT_EQ(2u, zaehler.verschiedene());
}

TEST_F(AllTest, A09_2_strings_zaehlen) {
    Zaehler<std::string> woerter;
    woerter.erfasse("oop");
    woerter.erfasse("ads");
    woerter.erfasse("oop");
    woerter.erfasse("oop");
    SuspendMemCheck smc;
    EXPECT_EQ(3u, woerter.anzahl("oop"));
    EXPECT_EQ(2u, woerter.verschiedene());
}

TEST_F(AllTest, A09_3_version) {
    std::string v = zaehler_version();
    SuspendMemCheck smc;
    EXPECT_EQ("Zaehler 1.0", v);
}
