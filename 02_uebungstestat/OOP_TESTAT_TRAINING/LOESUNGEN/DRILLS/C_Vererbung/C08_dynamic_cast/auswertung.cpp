#include "auswertung.h"

Hund* als_hund(Haustier* tier) {
    return dynamic_cast<Hund*>(tier); // nullptr, wenn kein Hund
}

std::size_t anzahl_hunde(const std::vector<Haustier*>& tiere) {
    std::size_t anzahl = 0;
    for (Haustier* tier : tiere) {
        if (als_hund(tier) != nullptr) {
            anzahl += 1;
        }
    }
    return anzahl;
}

std::vector<std::string> hundeschulen(const std::vector<Haustier*>& tiere) {
    std::vector<std::string> schulen;
    for (Haustier* tier : tiere) {
        Hund* hund = als_hund(tier);
        if (hund != nullptr) {
            schulen.push_back(hund->hundeschule());
        }
    }
    return schulen;
}

std::size_t anzahl_wohnungskatzen(const std::vector<Haustier*>& tiere) {
    std::size_t anzahl = 0;
    for (Haustier* tier : tiere) {
        Katze* katze = dynamic_cast<Katze*>(tier);
        if (katze != nullptr && katze->wohnungskatze()) {
            anzahl += 1;
        }
    }
    return anzahl;
}
