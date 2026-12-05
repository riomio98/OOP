#ifndef STATISTIK_H
#define STATISTIK_H

#include <cstddef>
#include <stdexcept>
#include <vector>

// Statistik ueber erfasste Werte. Alle Auswertungen werfen bei 0 Werten
// std::runtime_error("Statistik: leer"). Von T wird nur operator< verlangt.
template <typename T>
class Statistik {
public:
    void erfasse(const T& wert) {
        _werte.push_back(wert);
    }
    std::size_t anzahl() const {
        return _werte.size();
    }
    T minimum() const;
    T median() const;                                 // bei gerader Anzahl der untere Median
    std::size_t anzahl_ueber(const T& grenze) const;  // echt groesser als grenze
    T letzter() const;                                // zuletzt erfasster Wert

private:
    void pruefe_nicht_leer() const {
        if (_werte.empty()) {
            throw std::runtime_error("Statistik: leer");
        }
    }
    std::vector<T> sortierte_kopie() const {
        std::vector<T> kopie = _werte;
        // Einfuegesortieren
        for (std::size_t i = 1; i < kopie.size(); i += 1) {
            T aktuell = kopie[i];
            std::size_t j = i;
            while (j > 0 && aktuell < kopie[j - 1]) {
                kopie[j] = kopie[j - 1];
                j -= 1;
            }
            kopie[j] = aktuell;
        }
        return kopie;
    }
    std::vector<T> _werte;
};

template <typename T>
T Statistik<T>::minimum() const {
    pruefe_nicht_leer();
    T kleinster = _werte[0];
    for (std::size_t i = 1; i < _werte.size(); i += 1) {
        if (_werte[i] < kleinster) { // Fehler 1: Vergleich war vertauscht (lieferte Maximum)
            kleinster = _werte[i];
        }
    }
    return kleinster;
}

template <typename T>
T Statistik<T>::median() const {
    pruefe_nicht_leer();
    std::vector<T> sortiert = sortierte_kopie();
    return sortiert[(sortiert.size() - 1) / 2]; // Fehler 2: unterer Median bei gerader Anzahl
}

template <typename T>
std::size_t Statistik<T>::anzahl_ueber(const T& grenze) const {
    std::size_t anzahl = 0;
    for (std::size_t i = 0; i < _werte.size(); i += 1) {
        if (grenze < _werte[i]) { // Fehler 3: !(x < g) ist x >= g, gefordert ist x > g
            anzahl += 1;
        }
    }
    return anzahl;
}

template <typename T>
T Statistik<T>::letzter() const {
    pruefe_nicht_leer();               // Fehler 4a: leere Statistik
    return _werte[_werte.size() - 1];  // Fehler 4b: letzter Index ist size() - 1
}

#endif
