#include "alltest.h"
#include "Mitarbeiter.h"

#include <string>
#include <vector>

double gehalt_ueber_basis(const Mitarbeiter& m) {
    return m.gehalt();
}

TEST_F(AllTest, C04_1_teamleiter_ist_mitarbeiter) {
    Teamleiter tl{"Max", 3000.0, 4};
    double gehalt = gehalt_ueber_basis(tl);
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(3400.0, gehalt);
}

TEST_F(AllTest, C04_2_name) {
    Teamleiter tl{"Max", 3000.0, 4};
    Mitarbeiter m{"Eva", 2500.0};
    std::string a = tl.name();
    std::string b = m.name();
    SuspendMemCheck smc;
    EXPECT_EQ("TL Max", a);
    EXPECT_EQ("Eva", b);
}

TEST_F(AllTest, C04_3_lohnsumme_polymorph) {
    Mitarbeiter eva{"Eva", 2500.0};
    Teamleiter max{"Max", 3000.0, 4};
    Teamleiter ina{"Ina", 3200.0, 10};
    std::vector<const Mitarbeiter*> team{&eva, &max, &ina};
    double summe = lohnsumme(team);
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(2500.0 + 3400.0 + 4200.0, summe);
}
