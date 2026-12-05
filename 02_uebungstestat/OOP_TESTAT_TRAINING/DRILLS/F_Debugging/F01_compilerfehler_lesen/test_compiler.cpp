#include "alltest.h"
#include "Box.h"
#include "Kreis.h"

#include <string>

TEST_F(AllTest, F01_1_box) {
    Box<std::string> box{"alt"};
    box.ersetze("neu");
    std::string inhalt = inhalt_von(box);
    SuspendMemCheck smc;
    EXPECT_EQ("neu", inhalt);
}

TEST_F(AllTest, F01_2_kreis) {
    Kreis k{2.0};
    const Form& f = k;
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(12.0, f.flaeche());
    EXPECT_DOUBLE_EQ(4.0, durchmesser(k));
}
