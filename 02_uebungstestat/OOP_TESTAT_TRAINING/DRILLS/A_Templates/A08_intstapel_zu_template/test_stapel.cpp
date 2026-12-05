#include "alltest.h"
#include "IntStapel.h"
#include "Stapel.h"

#include <string>

TEST_F(AllTest, A08_1_int_wie_intstapel) {
    Stapel<int> stapel{3};
    stapel.push(1);
    stapel.push(2);
    int oben = stapel.pop();
    SuspendMemCheck smc;
    EXPECT_EQ(2, oben);
    EXPECT_EQ(1, stapel.top());
    EXPECT_EQ(1u, stapel.size());
}

TEST_F(AllTest, A08_2_strings) {
    Stapel<std::string> stapel{2};
    stapel.push("unten");
    stapel.push("oben");
    std::string a = stapel.pop();
    std::string b = stapel.pop();
    SuspendMemCheck smc;
    EXPECT_EQ("oben", a);
    EXPECT_EQ("unten", b);
    EXPECT_TRUE(stapel.is_empty());
}

TEST_F(AllTest, A08_3_fehler) {
    Stapel<double> stapel{1};
    stapel.push(1.0);
    std::string voll;
    std::string leer;
    try { stapel.push(2.0); } catch (const std::runtime_error& e) { voll = e.what(); }
    stapel.pop();
    try { stapel.top(); } catch (const std::runtime_error& e) { leer = e.what(); }
    SuspendMemCheck smc;
    EXPECT_EQ("Stapel: voll", voll);
    EXPECT_EQ("Stapel: leer", leer);
}

TEST_F(AllTest, A08_4_kopie_unabhaengig) {
    Stapel<std::string> original{4};
    original.push("a");
    original.push("b");
    Stapel<std::string> kopie{original};
    kopie.push("c");
    original.pop();
    SuspendMemCheck smc;
    EXPECT_EQ(1u, original.size());
    EXPECT_EQ(3u, kopie.size());
    EXPECT_EQ("c", kopie.top());
}

TEST_F(AllTest, A08_5_zuweisung_und_selbstzuweisung) {
    Stapel<int> a{2};
    a.push(7);
    Stapel<int> b{5};
    b = a;
    b = b;
    a.push(8);
    SuspendMemCheck smc;
    EXPECT_EQ(1u, b.size());
    EXPECT_EQ(7, b.top());
    EXPECT_EQ(8, a.top());
}
