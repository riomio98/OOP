#include "zoo.h"

#include <vector>

// NICHT AENDERN
std::string szenario1() {
    Hund waldi{"Waldi"};
    Haustier tier = waldi;
    return tier.name() + ":" + tier.gib_laut();
}

std::string szenario2() {
    Hund waldi{"Waldi"};
    Haustier& tier = waldi;
    return tier.name() + ":" + tier.gib_laut();
}

std::string szenario3() {
    Katze mimmi{"Mimmi"};
    Haustier* tier = &mimmi;
    return tier->name() + ":" + tier->gib_laut();
}

std::string sprich(Haustier tier) {
    return tier.gib_laut();
}

std::string szenario4() {
    Hund waldi{"Waldi"};
    return sprich(waldi);
}

std::string szenario5() {
    Hund waldi{"Waldi"};
    Katze mimmi{"Mimmi"};
    std::vector<Haustier> zoo{waldi, mimmi};
    return zoo[0].gib_laut() + "|" + zoo[1].gib_laut();
}

std::string szenario6() {
    Hund waldi{"Waldi"};
    Katze mimmi{"Mimmi"};
    std::vector<Haustier*> zoo{&waldi, &mimmi};
    return zoo[0]->gib_laut() + "|" + zoo[1]->gib_laut();
}

std::string szenario7() {
    Haustier tom{"Tom"};
    Katze mimmi{"Mimmi"};
    tom = mimmi;
    return tom.name() + ":" + tom.gib_laut();
}
