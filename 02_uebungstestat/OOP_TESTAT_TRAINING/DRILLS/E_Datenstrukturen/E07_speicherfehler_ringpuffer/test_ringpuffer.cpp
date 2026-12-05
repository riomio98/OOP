#include "alltest.h"
#include "Ringpuffer.h"

#include <stdexcept>
#include <string>

TEST_F(AllTest, E07_1_fifo_einfach) {
    Ringpuffer<int> r{3};
    r.schreibe(1);
    r.schreibe(2);
    int a = r.lese();
    SuspendMemCheck smc;
    EXPECT_EQ(1, a);
    EXPECT_EQ(1u, r.size());
}

TEST_F(AllTest, E07_2_umlauf) {
    Ringpuffer<char> r{3};
    r.schreibe('a');
    r.schreibe('b');
    r.schreibe('c');
    r.lese();
    r.lese();
    r.schreibe('d');
    r.schreibe('e');
    std::string text;
    while (r.size() > 0) {
        text += r.lese();
    }
    SuspendMemCheck smc;
    EXPECT_EQ("cde", text);
}

TEST_F(AllTest, E07_3_index) {
    Ringpuffer<int> r{4};
    r.schreibe(10);
    r.schreibe(20);
    int zweites = r[1];
    bool geworfen = false;
    try { r[2]; } catch (const std::runtime_error& e) { geworfen = true; }
    SuspendMemCheck smc;
    EXPECT_EQ(20, zweites);
    EXPECT_TRUE(geworfen);
}

TEST_F(AllTest, E07_4_kopie_unabhaengig) {
    Ringpuffer<std::string> original{2};
    original.schreibe("x");
    Ringpuffer<std::string> kopie{original};
    kopie.lese();
    kopie.schreibe("y");
    SuspendMemCheck smc;
    EXPECT_EQ(1u, original.size());
    EXPECT_EQ("x", original[0]);
    EXPECT_EQ("y", kopie[0]);
}

TEST_F(AllTest, E07_5_zuweisung) {
    Ringpuffer<int> a{2};
    a.schreibe(5);
    Ringpuffer<int> b{3};
    b = a;
    b = b;
    a.lese();
    SuspendMemCheck smc;
    EXPECT_EQ(1u, b.size());
    EXPECT_EQ(5, b[0]);
}
