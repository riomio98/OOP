#include "Strecke.h"

#include <cmath>

Strecke::Strecke(Punkt start, Punkt ende) : _start{start}, _ende{ende} {
}

double Strecke::laenge() const {
    return std::sqrt(quadrat(_ende.x - _start.x) + quadrat(_ende.y - _start.y));
}

double quadrat(double zahl) {
    return zahl * zahl;
}
