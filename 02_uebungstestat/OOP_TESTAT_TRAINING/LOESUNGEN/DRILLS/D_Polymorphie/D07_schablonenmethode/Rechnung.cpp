#include "Rechnung.h"

Rechnung::~Rechnung() {
}

double Rechnung::endbetrag() const {
    return (netto() - rabatt()) * 1.19; // Bausteine kommen vom echten Typ
}

std::string Rechnung::beschreibung() const {
    return art() + ": " + std::to_string(endbetrag());
}

double Rechnung::rabatt() const {
    return 0.0;
}

Handwerkerrechnung::Handwerkerrechnung(double stunden, double stundensatz, double material)
    : _stunden{stunden}, _stundensatz{stundensatz}, _material{material} {
}

double Handwerkerrechnung::netto() const {
    return _stunden * _stundensatz + _material;
}

std::string Handwerkerrechnung::art() const {
    return "Handwerk";
}

Abo::Abo(int monate, double monatspreis) : _monate{monate}, _monatspreis{monatspreis} {
}

double Abo::netto() const {
    return _monate * _monatspreis;
}

double Abo::rabatt() const {
    return _monate >= 12 ? 0.10 * netto() : 0.0;
}

std::string Abo::art() const {
    return "Abo " + std::to_string(_monate) + " Monate";
}
