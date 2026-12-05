#include "Messreihe.h"

// Fehler 1: Parametertyp muss zur Deklaration passen (double, nicht const double&)
void Messreihe::fuege_hinzu(double wert) {
    _werte.push_back(wert);
}

std::size_t Messreihe::anzahl() const {
    return _werte.size();
}

// Fehler 2: const gehoert zur Signatur
double Messreihe::mittel() const {
    double summe = 0.0;
    for (double w : _werte) {
        summe += w;
    }
    return summe / _werte.size();
}

const double& Messreihe::operator[](std::size_t index) const {
    return _werte.at(index);
}

// Fehler 4: ohne const ist das eine andere Funktion -> undefined reference beim Linken
double spanne(const Messreihe& reihe) {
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
