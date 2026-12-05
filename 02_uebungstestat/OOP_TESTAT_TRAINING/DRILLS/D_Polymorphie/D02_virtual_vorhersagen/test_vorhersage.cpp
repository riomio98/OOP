#include "gtest/gtest.h"
#include "klassen.h"
#include "vorhersage.h"

TEST(Virtual, D02_alle_acht) {
    std::vector<std::string> ist = alle_aufrufe();
    ASSERT_EQ(8u, VORHERSAGE.size());
    for (std::size_t i = 0; i < ist.size(); i += 1) {
        EXPECT_EQ(VORHERSAGE[i], ist[i]) << "Aufruf Nr. " << (i + 1);
    }
}
