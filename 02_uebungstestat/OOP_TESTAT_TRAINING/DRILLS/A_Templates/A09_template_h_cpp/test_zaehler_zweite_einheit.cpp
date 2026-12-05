// Zweite Uebersetzungseinheit: prueft, dass der Header mehrfach eingebunden werden kann
#include "alltest.h"
#include "Zaehler.h"

TEST_F(AllTest, A09_4_zweite_uebersetzungseinheit) {
    Zaehler<char> zeichen;
    zeichen.erfasse('x');
    SuspendMemCheck smc;
    EXPECT_EQ(1u, zeichen.anzahl('x'));
}
