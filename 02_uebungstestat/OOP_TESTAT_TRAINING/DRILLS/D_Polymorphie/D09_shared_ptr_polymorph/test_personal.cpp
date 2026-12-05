#include "alltest.h"
#include "Personal.h"

#include <memory>
#include <string>

TEST_F(AllTest, D09_1_gehaelter) {
    Mitarbeiter m{"Eva", 3000.0};
    Manager c{"Cem", 4000.0, 1500.0};
    Praktikant p{"Pia"};
    const Mitarbeiter& als_basis = c;
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(3000.0, m.gehalt());
    EXPECT_DOUBLE_EQ(5500.0, als_basis.gehalt());
    EXPECT_DOUBLE_EQ(900.0, p.gehalt());
}

TEST_F(AllTest, D09_2_team_auswerten) {
    double summe;
    std::size_t chefs;
    {
        Team team{std::make_shared<Mitarbeiter>("Eva", 3000.0),
                  std::make_shared<Manager>("Cem", 4000.0, 1500.0),
                  std::make_shared<Praktikant>("Pia"),
                  std::make_shared<Manager>("Ute", 4200.0, 100.0)};
        summe = lohnsumme(team);
        chefs = anzahl_manager(team);
    } // alles wird automatisch freigegeben
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(3000.0 + 5500.0 + 900.0 + 4300.0, summe);
    EXPECT_EQ(2u, chefs);
}

TEST_F(AllTest, D09_3_bestbezahlt_teilt_objekt) {
    Team team{std::make_shared<Mitarbeiter>("Eva", 3000.0),
              std::make_shared<Manager>("Cem", 4000.0, 1500.0)};
    std::shared_ptr<Mitarbeiter> top = bestbezahlt(team);
    Team leer;
    std::shared_ptr<Mitarbeiter> keiner = bestbezahlt(leer);
    std::string name = top->name();
    long anzahl_zeiger = top.use_count();
    SuspendMemCheck smc;
    EXPECT_EQ("Cem", name);
    EXPECT_EQ(2, anzahl_zeiger); // im Team und in top: dasselbe Objekt
    EXPECT_FALSE(keiner);
}
