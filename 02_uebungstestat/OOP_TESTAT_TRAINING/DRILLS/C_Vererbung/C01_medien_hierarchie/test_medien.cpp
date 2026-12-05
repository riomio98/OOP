#include "alltest.h"
#include "Medien.h"

#include <string>
#include <type_traits>
#include <vector>

static_assert(std::is_abstract<Medium>::value, "Ein reines Medium gibt es nicht");
static_assert(std::has_virtual_destructor<Medium>::value, "Basisklasse braucht virtuellen Destruktor");
static_assert(std::is_base_of<Medium, Buch>::value, "Buch ist ein Medium");
static_assert(std::is_base_of<Buch, EBook>::value, "E-Book ist ein Buch");
static_assert(std::is_base_of<Medium, Hoerbuch>::value, "Hoerbuch ist ein Medium");
static_assert(!std::is_base_of<Buch, Hoerbuch>::value, "Hoerbuch ist kein Buch");

TEST_F(AllTest, C01_1_buch) {
    Buch b{"Faust", 1808, 320};
    std::string info = b.info();
    SuspendMemCheck smc;
    EXPECT_EQ("Faust", b.titel());
    EXPECT_EQ(1808, b.jahr());
    EXPECT_EQ(320, b.seiten());
    EXPECT_EQ(28, b.leihfrist());
    EXPECT_EQ("Buch: Faust (1808), 320 Seiten", info);
}

TEST_F(AllTest, C01_2_ebook) {
    EBook e{"Faust", 1808, 320, 2.5};
    std::string info = e.info();
    SuspendMemCheck smc;
    EXPECT_EQ(320, e.seiten());
    EXPECT_DOUBLE_EQ(2.5, e.dateigroesse_mb());
    EXPECT_EQ(7, e.leihfrist());
    EXPECT_EQ("E-Book: Faust (1808), 320 Seiten, 2.5 MB", info);
}

TEST_F(AllTest, C01_3_hoerbuch) {
    Hoerbuch h{"Momo", 1973, 480, "Gert Westphal"};
    std::string info = h.info();
    SuspendMemCheck smc;
    EXPECT_EQ(480, h.dauer_minuten());
    EXPECT_EQ("Gert Westphal", h.sprecher());
    EXPECT_EQ(14, h.leihfrist());
    EXPECT_EQ("Hoerbuch: Momo (1973), 480 min, gelesen von Gert Westphal", info);
}

TEST_F(AllTest, C01_4_polymorph_ueber_basis) {
    Buch b{"A", 2000, 10};
    EBook e{"B", 2001, 20, 1.0};
    Hoerbuch h{"C", 2002, 30, "D"};
    std::vector<const Medium*> regal{&b, &e, &h};
    int summe = 0;
    for (const Medium* m : regal) {
        summe += m->leihfrist();
    }
    const Buch& als_buch = e;
    std::string info = als_buch.info();
    SuspendMemCheck smc;
    EXPECT_EQ(28 + 7 + 14, summe);
    EXPECT_EQ("E-Book: B (2001), 20 Seiten, 1 MB", info);
}

TEST_F(AllTest, C01_5_loeschen_ueber_basis) {
    Medium* m = new Hoerbuch{"Lang", 2020, 999, "Sprecher mit sehr langem Namen"};
    int frist = m->leihfrist();
    delete m;
    SuspendMemCheck smc;
    EXPECT_EQ(14, frist);
}
