#ifndef AUSWERTUNG_H
#define AUSWERTUNG_H

#include <cstddef>
#include <string>
#include <vector>

// Funktions-Templates fuer beliebige Fahrkarten-Typen (Fahrkarte*, Wochenkarte*, ...).
// Karte muss preis() haben; inhaber_liste verlangt zusaetzlich inhaber().

template <typename Karte>
double summe_preise(const std::vector<Karte*>& karten) {
    double summe = 0.0;
    for (Karte* karte : karten) {
        summe += karte->preis();
    }
    return summe;
}

template <typename Karte>
Karte* guenstigste(const std::vector<Karte*>& karten) {
    Karte* bisher = nullptr;
    for (Karte* karte : karten) {
        if (bisher == nullptr || karte->preis() < bisher->preis()) {
            bisher = karte;
        }
    }
    return bisher;
}

template <typename Karte>
std::vector<std::string> inhaber_liste(const std::vector<Karte*>& karten) {
    std::vector<std::string> namen;
    for (Karte* karte : karten) {
        namen.push_back(karte->inhaber());
    }
    return namen;
}

#endif
