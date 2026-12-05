#include "alltest.h"
#include "Stapel.h"

#include <string>
#include <type_traits>

static_assert(!std::is_base_of<Liste<int>, Stapel<int>>::value,
              "Ein Stapel ist keine Liste (LSP) -> keine Vererbung");
static_assert(!std::is_convertible<Stapel<int>*, Liste<int>*>::value,
              "Kein Upcast von Stapel auf Liste");

TEST_F(AllTest, C06_1_lifo) {
    Stapel<int> stapel;
    stapel.push(1);
    stapel.push(2);
    stapel.push(3);
    int a = stapel.pop();
    int b = stapel.pop();
    SuspendMemCheck smc;
    EXPECT_EQ(3, a);
    EXPECT_EQ(2, b);
    EXPECT_EQ(1u, stapel.size());
}

TEST_F(AllTest, C06_2_leer) {
    Stapel<std::string> stapel;
    std::string fehler_top;
    std::string fehler_pop;
    try { stapel.top(); } catch (const std::runtime_error& e) { fehler_top = e.what(); }
    try { stapel.pop(); } catch (const std::runtime_error& e) { fehler_pop = e.what(); }
    SuspendMemCheck smc;
    EXPECT_TRUE(stapel.is_empty());
    EXPECT_EQ("Stapel: leer", fehler_top);
    EXPECT_EQ("Stapel: leer", fehler_pop);
}

std::string top_const(const Stapel<std::string>& stapel) {
    return stapel.top();
}

TEST_F(AllTest, C06_3_const_top) {
    Stapel<std::string> stapel;
    stapel.push("unten");
    stapel.push("oben");
    std::string oben = top_const(stapel);
    SuspendMemCheck smc;
    EXPECT_EQ("oben", oben);
    EXPECT_EQ(2u, stapel.size());
}
