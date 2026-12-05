#include "alltest.h"
#include "Rechnung.h"

#include <string>
#include <vector>

TEST_F(AllTest, D07_1_handwerk) {
    Handwerkerrechnung r{2.5, 60.0, 50.0};
    std::string art = r.art();
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(200.0, r.netto());
    EXPECT_DOUBLE_EQ(0.0, r.rabatt());
    EXPECT_NEAR(238.0, r.endbetrag(), 1e-9);
    EXPECT_EQ("Handwerk", art);
}

TEST_F(AllTest, D07_2_abo_ohne_rabatt) {
    Abo a{11, 10.0};
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(0.0, a.rabatt());
    EXPECT_NEAR(130.9, a.endbetrag(), 1e-9);
}

TEST_F(AllTest, D07_3_abo_mit_rabatt) {
    Abo a{12, 10.0};
    std::string art = a.art();
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(12.0, a.rabatt());
    EXPECT_NEAR(128.52, a.endbetrag(), 1e-9);
    EXPECT_EQ("Abo 12 Monate", art);
}

TEST_F(AllTest, D07_4_ueber_basis) {
    Handwerkerrechnung h{1.0, 100.0, 0.0};
    Abo a{24, 5.0};
    std::vector<const Rechnung*> stapel{&h, &a};
    double summe = 0.0;
    for (const Rechnung* r : stapel) {
        summe += r->endbetrag();
    }
    std::string text = a.beschreibung();
    SuspendMemCheck smc;
    EXPECT_NEAR(119.0 + 128.52, summe, 1e-9);
    EXPECT_EQ("Abo 24 Monate: 128.520000", text);
}
