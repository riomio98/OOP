#include "Messkette.h"

#include <stdexcept>

// _werte ist ZUERST deklariert und wird daher zuerst initialisiert.
// Darum hier den Parameter anzahl benutzen, nicht das Attribut _anzahl.
Messkette::Messkette(std::size_t anzahl, double startwert)
    : _werte{new double[anzahl]}, _anzahl{anzahl} {
    for (std::size_t i = 0; i < _anzahl; i += 1) {
        _werte[i] = startwert;
    }
}

Messkette::~Messkette() {
    delete[] _werte;
}

std::size_t Messkette::anzahl() const {
    return _anzahl;
}

double Messkette::wert(std::size_t index) const {
    if (index >= _anzahl) {
        throw std::runtime_error("Messkette: Index");
    }
    return _werte[index];
}

void Messkette::setze(std::size_t index, double wert) {
    if (index >= _anzahl) {
        throw std::runtime_error("Messkette: Index");
    }
    _werte[index] = wert;
}

double Messkette::mittelwert() const {
    double summe = 0.0;
    for (std::size_t i = 0; i < _anzahl; i += 1) {
        summe += _werte[i];
    }
    return summe / _anzahl;
}

double Messkette::spanne() const {
    double kleinster = _werte[0];
    double groesster = _werte[0];
    for (std::size_t i = 1; i < _anzahl; i += 1) {
        if (_werte[i] < kleinster) {
            kleinster = _werte[i];
        }
        if (groesster < _werte[i]) {
            groesster = _werte[i];
        }
    }
    return groesster - kleinster;
}

// Basis immer zuerst (wird ohnehin zuerst ausgefuehrt), dann eigene Attribute
Verlauf::Verlauf(std::size_t anzahl, double startwert, const std::string& einheit)
    : Messkette{anzahl, startwert}, _einheit{einheit} {
}

std::string Verlauf::einheit() const {
    return _einheit;
}

std::string Verlauf::beschreibung() const {
    return std::to_string(anzahl()) + " Werte in " + _einheit;
}
