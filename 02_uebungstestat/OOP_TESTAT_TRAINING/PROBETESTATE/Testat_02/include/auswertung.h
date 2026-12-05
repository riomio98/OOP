#ifndef AUSWERTUNG_H
#define AUSWERTUNG_H

#include <cstddef>
#include <string>
#include <vector>

// Funktions-Templates fuer beliebige Fahrkarten-Typen (Fahrkarte*, Wochenkarte*, ...).
// Karte muss preis() haben; inhaber_liste verlangt zusaetzlich inhaber().

template <typename Karte>
double summe_preise(const std::vector<Karte*>& karten) {
    (void)karten;
    return 0.0; // TODO
}

// guenstigste Karte, bei Gleichstand die erste; nullptr bei leerem Vektor
template <typename Karte>
Karte* guenstigste(const std::vector<Karte*>& karten) {
    (void)karten;
    return nullptr; // TODO
}

// Inhaber in Reihenfolge
template <typename Karte>
std::vector<std::string> inhaber_liste(const std::vector<Karte*>& karten) {
    (void)karten;
    return {}; // TODO
}

#endif
