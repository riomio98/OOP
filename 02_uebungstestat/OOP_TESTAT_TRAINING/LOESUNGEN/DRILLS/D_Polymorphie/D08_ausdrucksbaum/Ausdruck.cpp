#include "Ausdruck.h"

Zahl::Zahl(int zahl) : _zahl{zahl} {
}

int Zahl::wert() const {
    return _zahl;
}

std::string Zahl::als_text() const {
    return std::to_string(_zahl);
}

Summe::Summe(const Ausdruck* links, const Ausdruck* rechts) : _links{links}, _rechts{rechts} {
}

int Summe::wert() const {
    return _links->wert() + _rechts->wert(); // rekursiv, virtuell
}

std::string Summe::als_text() const {
    return "(" + _links->als_text() + " + " + _rechts->als_text() + ")";
}

Produkt::Produkt(const Ausdruck* links, const Ausdruck* rechts) : _links{links}, _rechts{rechts} {
}

int Produkt::wert() const {
    return _links->wert() * _rechts->wert();
}

std::string Produkt::als_text() const {
    return "(" + _links->als_text() + " * " + _rechts->als_text() + ")";
}

Negation::Negation(const Ausdruck* innen) : _innen{innen} {
}

int Negation::wert() const {
    return -_innen->wert();
}

std::string Negation::als_text() const {
    return "-" + _innen->als_text();
}
