#include "alltest.h"
#include "Datei.h"

#include <string>
#include <vector>

TEST_F(AllTest, D03_1_direkt) {
    std::string name;
    {
        Pufferdatei d{"log.txt", 64};
        name = d.name();
    }
    SuspendMemCheck smc;
    EXPECT_EQ("log.txt", name);
}

TEST_F(AllTest, D03_2_ueber_basiszeiger) {
    Datei* d = new Pufferdatei{"bild.png", 1024};
    std::size_t groesse = d->groesse();
    delete d;
    SuspendMemCheck smc;
    EXPECT_EQ(1024u, groesse);
}

TEST_F(AllTest, D03_3_viele) {
    std::vector<Datei*> dateien;
    for (int i = 1; i <= 5; i += 1) {
        dateien.push_back(new Pufferdatei{"d" + std::to_string(i), 16u * i});
    }
    std::size_t summe = 0;
    for (Datei* d : dateien) {
        summe += d->groesse();
        delete d;
    }
    SuspendMemCheck smc;
    EXPECT_EQ(16u * 15, summe);
}
