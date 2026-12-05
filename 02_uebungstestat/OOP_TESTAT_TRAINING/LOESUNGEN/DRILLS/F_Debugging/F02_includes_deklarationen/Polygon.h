#ifndef POLYGON_H
#define POLYGON_H

#include <vector>

// Fehler 3: eine Vorwaertsdeklaration reicht nicht, wenn Methoden aufgerufen werden
#include "Strecke.h"

inline double umfang(const std::vector<Strecke>& kanten) {
    double summe = 0.0;
    for (const Strecke& s : kanten) {
        summe += s.laenge();
    }
    return summe;
}

#endif
