#include "alltest.h"
#include "Reihe.h"

#include <stdexcept>
#include <string>

std::string inhalt(const Reihe<int>& r) {
    std::string text;
    for (std::size_t i = 0; i < r.size(); i += 1) {
        text += std::to_string(r[i]) + " ";
    }
    return text;
}

TEST_F(AllTest, E01_1_insert_positionen) {
    Reihe<int> r;
    r.insert(0, 2);  // [2]
    r.insert(0, 1);  // [1 2]
    r.insert(2, 4);  // [1 2 4]  (hinter dem letzten)
    r.insert(2, 3);  // [1 2 3 4]
    std::string text = inhalt(r);
    SuspendMemCheck smc;
    EXPECT_EQ("1 2 3 4 ", text);
}

TEST_F(AllTest, E01_2_insert_grenze) {
    Reihe<int> r;
    r.push_back(1);
    std::string fehler;
    try { r.insert(2, 9); } catch (const std::runtime_error& e) { fehler = e.what(); }
    std::string text = inhalt(r);
    SuspendMemCheck smc;
    EXPECT_EQ("Reihe::insert: pos ungueltig", fehler);
    EXPECT_EQ("1 ", text);
}

TEST_F(AllTest, E01_3_wachsen_beim_vorne_einfuegen) {
    Reihe<int> r;
    for (int i = 1; i <= 5; i += 1) {
        r.insert(0, i);
    }
    std::string text = inhalt(r);
    SuspendMemCheck smc;
    EXPECT_EQ("5 4 3 2 1 ", text);
    EXPECT_EQ(8u, r.capacity());
}

TEST_F(AllTest, E01_4_remove) {
    Reihe<int> r;
    for (int i = 0; i < 5; i += 1) {
        r.push_back(i);
    }
    r.remove(0);         // [1 2 3 4]
    r.remove(3);         // [1 2 3]
    r.remove(1);         // [1 3]
    std::string fehler;
    try { r.remove(2); } catch (const std::runtime_error& e) { fehler = e.what(); }
    Reihe<int> leer;
    bool leer_wirft = false;
    try { leer.remove(0); } catch (const std::runtime_error& e) { leer_wirft = true; }
    std::string text = inhalt(r);
    SuspendMemCheck smc;
    EXPECT_EQ("1 3 ", text);
    EXPECT_EQ("Reihe::remove: pos ungueltig", fehler);
    EXPECT_TRUE(leer_wirft);
}

TEST_F(AllTest, E01_5_remove_alle_nebeneinander) {
    Reihe<int> r;
    int werte[]{2, 2, 3, 2, 2};
    for (int w : werte) {
        r.push_back(w);
    }
    std::size_t entfernt = r.remove_alle(2);
    std::size_t nichts = r.remove_alle(7);
    std::string text = inhalt(r);
    SuspendMemCheck smc;
    EXPECT_EQ(4u, entfernt);
    EXPECT_EQ(0u, nichts);
    EXPECT_EQ("3 ", text);
}

TEST_F(AllTest, E01_6_index_von_mit_strings) {
    Reihe<std::string> r;
    r.push_back("oop");
    r.push_back("ads");
    r.push_back("oop");
    std::size_t gefunden = r.index_von("oop");
    std::size_t zweites = r.index_von("ads");
    std::size_t fehlt = r.index_von("mathe");
    SuspendMemCheck smc;
    EXPECT_EQ(0u, gefunden);
    EXPECT_EQ(1u, zweites);
    EXPECT_EQ(3u, fehlt);
}
