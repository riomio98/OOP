#include "Zaehler.h"

#ifndef ZAEHLER_CPP
#define ZAEHLER_CPP

template <typename T>
void Zaehler<T>::erfasse(const T& wert) {
    for (std::size_t i = 0; i < _werte.size(); i += 1) {
        if (_werte[i] == wert) {
            _anzahlen[i] += 1;
            return;
        }
    }
    _werte.push_back(wert);
    _anzahlen.push_back(1);
}

template <typename T>
std::size_t Zaehler<T>::anzahl(const T& wert) const {
    for (std::size_t i = 0; i < _werte.size(); i += 1) {
        if (_werte[i] == wert) {
            return _anzahlen[i];
        }
    }
    return 0;
}

template <typename T>
std::size_t Zaehler<T>::verschiedene() const {
    return _werte.size();
}

#endif /* ZAEHLER_CPP */
