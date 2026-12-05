#include "gtest/gtest.h"
#include "bericht.h"
#include "vorhersage.h"

TEST(Typen, D06_alle_sechs) {
    std::vector<std::string> ist = alle_berichte();
    ASSERT_EQ(6u, VORHERSAGE.size());
    for (std::size_t i = 0; i < ist.size(); i += 1) {
        EXPECT_EQ(VORHERSAGE[i], ist[i]) << "Aufruf Nr. " << (i + 1);
    }
}
