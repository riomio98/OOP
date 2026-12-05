#include "Messreihe.h"

void Messreihe::fuege_hinzu(const double& wert) {
    _werte.push_back(wert);
}

std::size_t Messreihe::anzahl() const {
    return _werte.size();
}

double Messreihe::mittel() {
    double summe = 0.0;
    for (double w : _werte) {
        summe += w;
    }
    return summe / _werte.size();
}

const double& Messreihe::operator[](std::size_t index) {
    return _werte.at(index);
}

double spanne(Messreihe& reihe) {
    double kleinster = reihe[0];
    double groesster = reihe[0];
    for (std::size_t i = 1; i < reihe.anzahl(); i += 1) {
        if (reihe[i] < kleinster) {
            kleinster = reihe[i];
        }
        if (groesster < reihe[i]) {
            groesster = reihe[i];
        }
    }
    return groesster - kleinster;
}
