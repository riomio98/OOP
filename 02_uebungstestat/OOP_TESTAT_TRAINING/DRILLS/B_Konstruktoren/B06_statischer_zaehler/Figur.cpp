#include "Figur.h"

#include <stdexcept>

Figur::Figur(char farbe) : _farbe{farbe} {
    // TODO
}

Figur::Figur(const Figur& andere) : _farbe{andere._farbe} {
    // TODO
}

Figur::~Figur() {
    // TODO
}

char Figur::farbe() const {
    return _farbe;
}

int Figur::anzahl() {
    return _anzahl;
}

Bauer::Bauer(char farbe) : Figur{farbe} {
    // TODO
}

Bauer::Bauer(const Bauer& anderer) : Figur{anderer} {
    // TODO
}

Bauer::~Bauer() {
    // TODO
}

char Bauer::symbol() const {
    return '?'; // TODO
}

int Bauer::anzahl_bauern() {
    return _anzahl_bauern;
}

Turm::Turm(char farbe) : Figur{farbe} {
}

char Turm::symbol() const {
    return '?'; // TODO
}
