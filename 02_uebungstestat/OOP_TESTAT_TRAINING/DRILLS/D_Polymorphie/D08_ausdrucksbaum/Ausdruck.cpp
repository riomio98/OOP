#include "Ausdruck.h"

Zahl::Zahl(int zahl) : _zahl{zahl} {
}

int Zahl::wert() const {
    return 0; // TODO
}

std::string Zahl::als_text() const {
    return ""; // TODO
}

Summe::Summe(const Ausdruck* links, const Ausdruck* rechts) : _links{links}, _rechts{rechts} {
}

int Summe::wert() const {
    return 0; // TODO
}

std::string Summe::als_text() const {
    return ""; // TODO
}

Produkt::Produkt(const Ausdruck* links, const Ausdruck* rechts) : _links{links}, _rechts{rechts} {
}

int Produkt::wert() const {
    return 0; // TODO
}

std::string Produkt::als_text() const {
    return ""; // TODO
}

Negation::Negation(const Ausdruck* innen) : _innen{innen} {
}

int Negation::wert() const {
    return 0; // TODO
}

std::string Negation::als_text() const {
    return ""; // TODO
}
