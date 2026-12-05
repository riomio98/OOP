#include "Strecke.h"

#include <cmath>

// Fehler 2: quadrat muss vor der Verwendung deklariert (oder definiert) sein
static double quadrat(double zahl) {
    return zahl * zahl;
}

Strecke::Strecke(Punkt start, Punkt ende) : _start{start}, _ende{ende} {
}

double Strecke::laenge() const {
    return std::sqrt(quadrat(_ende.x - _start.x) + quadrat(_ende.y - _start.y));
}
