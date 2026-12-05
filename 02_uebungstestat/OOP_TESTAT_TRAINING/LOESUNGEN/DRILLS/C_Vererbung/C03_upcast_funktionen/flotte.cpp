#include "flotte.h"

#include <stdexcept>

double durchschnittsalter(const std::vector<const Fahrzeug*>& flotte, int aktuelles_jahr) {
    if (flotte.empty()) {
        throw std::runtime_error("flotte: leer");
    }
    double summe = 0.0;
    for (const Fahrzeug* f : flotte) {
        summe += f->alter(aktuelles_jahr);
    }
    return summe / flotte.size();
}

const Fahrzeug* aeltestes(const std::vector<const Fahrzeug*>& flotte) {
    const Fahrzeug* bisher = nullptr;
    for (const Fahrzeug* f : flotte) {
        if (bisher == nullptr || f->baujahr() < bisher->baujahr()) {
            bisher = f; // nur bei echt kleiner -> bei Gleichstand bleibt das erste
        }
    }
    return bisher;
}

std::size_t anzahl_ab_baujahr(const std::vector<const Fahrzeug*>& flotte, int baujahr) {
    std::size_t anzahl = 0;
    for (const Fahrzeug* f : flotte) {
        if (f->baujahr() >= baujahr) {
            anzahl += 1;
        }
    }
    return anzahl;
}

std::vector<std::string> kennzeichen_liste(const std::vector<const Fahrzeug*>& flotte) {
    std::vector<std::string> liste;
    for (const Fahrzeug* f : flotte) {
        liste.push_back(f->kennzeichen());
    }
    return liste;
}
