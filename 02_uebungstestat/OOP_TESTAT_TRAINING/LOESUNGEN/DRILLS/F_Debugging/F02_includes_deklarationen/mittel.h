#ifndef MITTEL_H
#define MITTEL_H

#include <vector>

// Fehler 4: Templates muessen bei der Verwendung vollstaendig sichtbar sein
template <typename T>
double mittelwert(const std::vector<T>& werte) {
    double summe = 0.0;
    for (const T& w : werte) {
        summe += w;
    }
    return summe / werte.size();
}

#endif
