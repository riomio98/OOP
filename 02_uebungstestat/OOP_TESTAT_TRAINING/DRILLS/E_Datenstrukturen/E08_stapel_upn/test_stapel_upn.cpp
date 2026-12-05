#include "alltest.h"
#include "Stapel.h"
#include "upn.h"

#include <stdexcept>
#include <string>

std::string fehler_von(const std::string& ausdruck) {
    try {
        berechne_upn(ausdruck);
    } catch (const std::runtime_error& e) {
        return e.what();
    }
    return "";
}

TEST_F(AllTest, E08_1_stapel) {
    Stapel<int> s;
    s.push(1);
    s.push(2);
    int oben = s.pop();
    std::string fehler;
    s.pop();
    try { s.top(); } catch (const std::runtime_error& e) { fehler = e.what(); }
    SuspendMemCheck smc;
    EXPECT_EQ(2, oben);
    EXPECT_TRUE(s.is_empty());
    EXPECT_EQ("Stapel: leer", fehler);
}

TEST_F(AllTest, E08_2_upn_einfach) {
    double a = berechne_upn("3 4 +");
    double b = berechne_upn("7 2 -");
    double c = berechne_upn("9 2 /");
    double d = berechne_upn("42");
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(7.0, a);
    EXPECT_DOUBLE_EQ(5.0, b); // Reihenfolge der Operanden!
    EXPECT_DOUBLE_EQ(4.5, c);
    EXPECT_DOUBLE_EQ(42.0, d);
}

TEST_F(AllTest, E08_3_upn_verschachtelt) {
    double a = berechne_upn("5 1 2 + 4 * + 3 -");
    double b = berechne_upn("2 3 4 * +");
    double c = berechne_upn("1.5 2 *");
    SuspendMemCheck smc;
    EXPECT_DOUBLE_EQ(14.0, a);
    EXPECT_DOUBLE_EQ(14.0, b);
    EXPECT_DOUBLE_EQ(3.0, c);
}

TEST_F(AllTest, E08_4_upn_fehler) {
    std::string zu_wenig = fehler_von("1 +");
    std::string zu_viel = fehler_von("1 2");
    std::string leer = fehler_von("");
    std::string unbekannt = fehler_von("1 x +");
    std::string null = fehler_von("4 0 /");
    SuspendMemCheck smc;
    EXPECT_EQ("UPN: ungueltig", zu_wenig);
    EXPECT_EQ("UPN: ungueltig", zu_viel);
    EXPECT_EQ("UPN: ungueltig", leer);
    EXPECT_EQ("UPN: ungueltig", unbekannt);
    EXPECT_EQ("UPN: Division durch 0", null);
}
