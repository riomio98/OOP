#include "alltest.h"
#include "FesterPuffer.h"

#include <string>
#include <type_traits>

static_assert(!std::is_same<FesterPuffer<int, 3>, FesterPuffer<int, 4>>::value,
              "Unterschiedliches N ergibt unterschiedliche Typen");

std::string fehler_von_push(FesterPuffer<int, 2>& puffer, int wert) {
    try {
        puffer.push_back(wert);
    } catch (const std::runtime_error& e) {
        return e.what();
    }
    return "";
}

TEST_F(AllTest, A05_1_neu_ist_leer) {
    FesterPuffer<double, 5> puffer;
    SuspendMemCheck smc;
    EXPECT_EQ(0u, puffer.size());
    EXPECT_EQ(5u, puffer.capacity());
    EXPECT_FALSE(puffer.ist_voll());
}

TEST_F(AllTest, A05_2_push_und_index) {
    FesterPuffer<int, 3> puffer;
    puffer.push_back(4);
    puffer.push_back(8);
    puffer[0] = 5;
    SuspendMemCheck smc;
    EXPECT_EQ(2u, puffer.size());
    EXPECT_EQ(5, puffer[0]);
    EXPECT_EQ(8, puffer[1]);
}

TEST_F(AllTest, A05_3_voll_wirft) {
    FesterPuffer<int, 2> puffer;
    std::string f1 = fehler_von_push(puffer, 1);
    std::string f2 = fehler_von_push(puffer, 2);
    std::string f3 = fehler_von_push(puffer, 3);
    SuspendMemCheck smc;
    EXPECT_EQ("", f1);
    EXPECT_EQ("", f2);
    EXPECT_EQ("FesterPuffer: voll", f3);
    EXPECT_TRUE(puffer.ist_voll());
    EXPECT_EQ(2u, puffer.size());
}

TEST_F(AllTest, A05_4_index_grenze) {
    FesterPuffer<int, 4> puffer;
    puffer.push_back(1);
    puffer.push_back(2);
    bool bei_size = false;
    bool bei_kapazitaet = false;
    try { puffer[2]; } catch (const std::runtime_error& e) { bei_size = true; }
    try { puffer[3]; } catch (const std::runtime_error& e) { bei_kapazitaet = true; }
    SuspendMemCheck smc;
    EXPECT_TRUE(bei_size); // Index 2 ist frei, also ungueltig
    EXPECT_TRUE(bei_kapazitaet);
}

int summe_const(const FesterPuffer<int, 4>& puffer) {
    int summe = 0;
    for (std::size_t i = 0; i < puffer.size(); i += 1) {
        summe += puffer[i];
    }
    return summe;
}

TEST_F(AllTest, A05_5_const_zugriff_und_entfernen) {
    FesterPuffer<int, 4> puffer;
    puffer.push_back(10);
    puffer.push_back(20);
    puffer.push_back(30);
    puffer.entferne_letztes();
    int summe = summe_const(puffer);
    bool leer_wirft = false;
    FesterPuffer<int, 4> leer;
    try { leer.entferne_letztes(); } catch (const std::runtime_error& e) { leer_wirft = true; }
    SuspendMemCheck smc;
    EXPECT_EQ(30, summe);
    EXPECT_TRUE(leer_wirft);
}

TEST_F(AllTest, A05_6_strings_und_kopie) {
    FesterPuffer<std::string, 2> original;
    original.push_back("hallo");
    FesterPuffer<std::string, 2> kopie{original};
    kopie[0] = "welt";
    SuspendMemCheck smc;
    EXPECT_EQ("hallo", original[0]);
    EXPECT_EQ("welt", kopie[0]);
}
