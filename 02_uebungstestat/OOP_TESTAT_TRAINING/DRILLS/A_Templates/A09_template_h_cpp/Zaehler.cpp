#include "Zaehler.h"

using namespace std;

template <typename T>
void Zaehler<T>::erfasse(const T& wert) {
    for (size_t i = 0; i < _werte.size(); i += 1) {
        if (_werte[i] == wert) {
            _anzahlen[i] += 1;
            return;
        }
    }
    _werte.push_back(wert);
    _anzahlen.push_back(1);
}

template <typename T>
size_t Zaehler<T>::anzahl(const T& wert) const {
    for (size_t i = 0; i < _werte.size(); i += 1) {
        if (_werte[i] == wert) {
            return _anzahlen[i];
        }
    }
    return 0;
}

template <typename T>
size_t Zaehler<T>::verschiedene() const {
    return _werte.size();
}

string zaehler_version() {
    return "Zaehler 1.0";
}
