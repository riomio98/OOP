
#include "alltest.h"
#include "Formen.h"
#include <string>
#include <type_traits>
#include <vector>

static_assert(std::is_abstract<Form>::value,
              "Form muss abstrakt sein");

static_assert(std::has_virtual_destructor<Form>::value,
              "virtueller Destruktor fehlt");

static_assert(std::is_base_of<Rechteck, Quadrat>::value,
              "Quadrat ist ein Rechteck");

TEST_F(AllTest, D01_1_kreis) {
    Kreis k{"Kreis", 2.0};

    std::string name = k.name();
    SuspendMemCheck smc;

    EXPECT_NEAR(12.566370614, k.flaeche(), 1e-6);
    EXPECT_NEAR(12.566370614, k.umfang(), 1e-6);
    EXPECT_EQ("Kreis", name);
}

TEST_F(AllTest, D01_2_rechteck_quadrat) {
    Rechteck r{"Rechteck", 3.0, 4.0};
    Quadrat q{"Quadrat", 5.0};

    std::string name = q.name();
    SuspendMemCheck smc;

    EXPECT_DOUBLE_EQ(12.0, r.flaeche());
    EXPECT_DOUBLE_EQ(14.0, r.umfang());
    EXPECT_DOUBLE_EQ(25.0, q.flaeche());
    EXPECT_DOUBLE_EQ(20.0, q.umfang());
    EXPECT_EQ("Quadrat", name);
}

TEST_F(AllTest, D01_3_ueber_basis) {
    Kreis k{"Kreis", 1.0};
    Rechteck r{"Rechteck", 2.0, 3.0};
    Quadrat q{"Quadrat", 2.0};

    std::vector<const Form*> formen{&k, &r, &q};

    double summe = gesamtflaeche(formen);
    const Form* groesste = groesste_form(formen);

    const Rechteck& als_rechteck = q;
    std::string name = als_rechteck.name();

    SuspendMemCheck smc;

    EXPECT_NEAR(PI + 6.0 + 4.0, summe, 1e-9);
    EXPECT_EQ(static_cast<const Form*>(&r), groesste);
    EXPECT_EQ("Quadrat", name);
}

TEST_F(AllTest, D01_4_leer_und_heap) {
    std::vector<const Form*> leer;

    const Form* keine = groesste_form(leer);

    Form* f = new Quadrat{"Quadrat", 1.0};
    double flaeche = f->flaeche();
    delete f;

    SuspendMemCheck smc;

    EXPECT_EQ(nullptr, keine);
    EXPECT_DOUBLE_EQ(0.0, gesamtflaeche(leer));
    EXPECT_DOUBLE_EQ(1.0, flaeche);
}
