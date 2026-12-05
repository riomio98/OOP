#include "alltest.h"
#include "Paar.h"

#include <sstream>
#include <string>

TEST_F(AllTest, A06_1_konstruktor_getter) {
    Paar<int, std::string> p{3, "drei"};
    SuspendMemCheck smc;
    EXPECT_EQ(3, p.erstes());
    EXPECT_EQ("drei", p.zweites());
}

TEST_F(AllTest, A06_2_mit_erstem_neues_objekt) {
    Paar<char, double> p{'a', 1.5};
    Paar<char, double> q = p.mit_erstem('z');
    SuspendMemCheck smc;
    EXPECT_EQ('a', p.erstes());
    EXPECT_EQ('z', q.erstes());
    EXPECT_DOUBLE_EQ(1.5, q.zweites());
}

TEST_F(AllTest, A06_3_gleich_ungleich) {
    Paar<int, int> a{1, 2};
    Paar<int, int> b{1, 2};
    Paar<int, int> c{2, 1};
    SuspendMemCheck smc;
    EXPECT_TRUE(a == b);
    EXPECT_FALSE(a == c);
    EXPECT_TRUE(a != c);
    EXPECT_FALSE(a != b);
}

TEST_F(AllTest, A06_4_ausgabe) {
    std::ostringstream out;
    Paar<std::string, int> p{"Raum", 101};
    out << p << " " << Paar<double, char>{2.5, 'x'};
    std::string text = out.str();
    SuspendMemCheck smc;
    EXPECT_EQ("(Raum, 101) (2.5, x)", text);
}
