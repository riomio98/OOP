#include "alltest.h"
#include "Termin.h"

#include <stdexcept>
#include <string>
#include <type_traits>

static_assert(!std::is_default_constructible<Zeitpunkt>::value,
              "Zeitpunkt hat keinen Standardkonstruktor");
static_assert(std::is_base_of<Zeitpunkt, Termin>::value, "Ein Termin ist ein Zeitpunkt");
static_assert(!std::is_convertible<std::string, Termin>::value,
              "Ein String darf nicht automatisch zum Termin werden");

TEST_F(AllTest, B07_1_zeitpunkt_text) {
    Zeitpunkt z{7, 5};
    std::string text = z.text();
    SuspendMemCheck smc;
    EXPECT_EQ(7, z.stunde());
    EXPECT_EQ(5, z.minute());
    EXPECT_EQ("07:05", text);
}

TEST_F(AllTest, B07_2_zeitpunkt_pruefung) {
    int fehler = 0;
    try { Zeitpunkt z{24, 0}; } catch (const std::runtime_error& e) { fehler += 1; }
    try { Zeitpunkt z{12, 60}; } catch (const std::runtime_error& e) { fehler += 1; }
    try { Zeitpunkt z{-1, 0}; } catch (const std::runtime_error& e) { fehler += 1; }
    Zeitpunkt gueltig{23, 59};
    SuspendMemCheck smc;
    EXPECT_EQ(3, fehler);
    EXPECT_EQ(23, gueltig.stunde());
}

TEST_F(AllTest, B07_3_ueber_mitternacht) {
    const Zeitpunkt spaet{23, 50};
    Zeitpunkt danach = spaet.plus_minuten(25);
    SuspendMemCheck smc;
    EXPECT_EQ(0, danach.stunde());
    EXPECT_EQ(15, danach.minute());
}

TEST_F(AllTest, B07_4_termin_vorgaben) {
    Termin mittag{"Mensa"};
    Termin testat{"OOP-Testat", 10, 15, 90};
    SuspendMemCheck smc;
    EXPECT_EQ(12, mittag.stunde());
    EXPECT_EQ(0, mittag.minute());
    EXPECT_EQ(30, mittag.dauer());
    EXPECT_EQ("OOP-Testat", testat.titel());
    EXPECT_EQ(90, testat.dauer());
}

TEST_F(AllTest, B07_5_termin_ende_und_text) {
    const Termin testat{"OOP-Testat", 10, 15, 90};
    Zeitpunkt ende = testat.ende();
    std::string text = testat.text();
    SuspendMemCheck smc;
    EXPECT_EQ(11, ende.stunde());
    EXPECT_EQ(45, ende.minute());
    EXPECT_EQ("10:15-11:45 OOP-Testat", text);
}

TEST_F(AllTest, B07_6_termin_als_zeitpunkt) {
    Termin t{"Zug", 6, 45, 20};
    const Zeitpunkt& z = t; // Upcast
    std::string text = z.text();
    SuspendMemCheck smc;
    EXPECT_EQ("06:45", text);
}
