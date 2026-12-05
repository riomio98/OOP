#ifndef POLYGON_H
#define POLYGON_H

#include <vector>

class Strecke;

inline double umfang(const std::vector<Strecke>& kanten) {
    double summe = 0.0;
    for (const Strecke& s : kanten) {
        summe += s.laenge();
    }
    return summe;
}

#endif
