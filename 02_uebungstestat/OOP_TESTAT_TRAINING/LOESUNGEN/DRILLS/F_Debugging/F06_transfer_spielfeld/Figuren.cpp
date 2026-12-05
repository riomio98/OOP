#include "Figuren.h"

namespace {
int betrag(int zahl) {
    return zahl < 0 ? -zahl : zahl;
}
} // namespace

char Turm::symbol() const {
    return 'T';
}

bool Turm::zug_erlaubt(int dx, int dy) const {
    return (dx == 0) != (dy == 0); // genau eine Richtung bewegt sich
}

char Springer::symbol() const {
    return 'S';
}

bool Springer::zug_erlaubt(int dx, int dy) const {
    int ax = betrag(dx);
    int ay = betrag(dy);
    return (ax == 1 && ay == 2) || (ax == 2 && ay == 1);
}

char Koenig::symbol() const {
    return 'K';
}

bool Koenig::zug_erlaubt(int dx, int dy) const {
    int ax = betrag(dx);
    int ay = betrag(dy);
    return ax <= 1 && ay <= 1 && (ax + ay) > 0;
}
