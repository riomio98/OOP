#include "flotte.h"

#include <stdexcept>

double durchschnittsalter(const std::vector<const Fahrzeug*>& flotte, int aktuelles_jahr) {
    (void)flotte;
    (void)aktuelles_jahr;
    return 0.0; // TODO
}

const Fahrzeug* aeltestes(const std::vector<const Fahrzeug*>& flotte) {
    (void)flotte;
    return nullptr; // TODO
}

std::size_t anzahl_ab_baujahr(const std::vector<const Fahrzeug*>& flotte, int baujahr) {
    (void)flotte;
    (void)baujahr;
    return 0; // TODO
}

std::vector<std::string> kennzeichen_liste(const std::vector<const Fahrzeug*>& flotte) {
    (void)flotte;
    return {}; // TODO
}
