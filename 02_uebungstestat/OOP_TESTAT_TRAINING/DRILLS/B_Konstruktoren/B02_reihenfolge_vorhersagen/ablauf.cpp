#include "ablauf.h"

// NICHT AENDERN
std::string& protokoll() {
    static std::string text;
    return text;
}

Teil::Teil(const std::string& name) : _name{name} {
    protokoll() += "+Teil(" + _name + ") ";
}

Teil::~Teil() {
    protokoll() += "-Teil(" + _name + ") ";
}

Basis::Basis() {
    protokoll() += "+Basis ";
}

Basis::~Basis() {
    protokoll() += "-Basis ";
}

Abgeleitet::Abgeleitet() {
    protokoll() += "+Abgeleitet ";
}

Abgeleitet::~Abgeleitet() {
    protokoll() += "-Abgeleitet ";
}

std::string szenario1() {
    protokoll() = "";
    {
        Abgeleitet objekt;
    }
    return protokoll();
}

std::string szenario2() {
    protokoll() = "";
    Basis* zeiger = new Abgeleitet;
    delete zeiger;
    return protokoll();
}

std::string szenario3() {
    protokoll() = "";
    {
        Basis feld[2];
    }
    return protokoll();
}

void nimm(Teil kopie) {
    (void)kopie;
}

std::string szenario4() {
    protokoll() = "";
    {
        Teil x{"x"};
        nimm(x); // Wertparameter
    }
    return protokoll();
}
