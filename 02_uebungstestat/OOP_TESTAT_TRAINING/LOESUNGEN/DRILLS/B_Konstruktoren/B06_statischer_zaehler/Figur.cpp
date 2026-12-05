#include "Figur.h"

#include <stdexcept>

// Definition der statischen Attribute: genau einmal, ohne 'static'
int Figur::_anzahl = 0;
int Bauer::_anzahl_bauern = 0;

Figur::Figur(char farbe) : _farbe{farbe} {
    if (farbe != 'w' && farbe != 's') {
        throw std::runtime_error("Figur: Farbe ungueltig");
    }
    _anzahl += 1; // erst nach erfolgreicher Pruefung zaehlen
}

Figur::Figur(const Figur& andere) : _farbe{andere._farbe} {
    _anzahl += 1;
}

Figur::~Figur() {
    _anzahl -= 1;
}

char Figur::farbe() const {
    return _farbe;
}

int Figur::anzahl() {
    return _anzahl;
}

// Wirft Figur{farbe}, wird der Rumpf von Bauer nie erreicht -> Zaehler bleibt richtig
Bauer::Bauer(char farbe) : Figur{farbe} {
    _anzahl_bauern += 1;
}

Bauer::Bauer(const Bauer& anderer) : Figur{anderer} {
    _anzahl_bauern += 1;
}

Bauer::~Bauer() {
    _anzahl_bauern -= 1;
}

char Bauer::symbol() const {
    return farbe() == 'w' ? 'B' : 'b';
}

int Bauer::anzahl_bauern() {
    return _anzahl_bauern;
}

Turm::Turm(char farbe) : Figur{farbe} {
}

char Turm::symbol() const {
    return farbe() == 'w' ? 'T' : 't';
}
