#include "Rechnung.h"

Rechnung::~Rechnung() {
}

double Rechnung::endbetrag() const {
    return 0.0; // TODO
}

std::string Rechnung::beschreibung() const {
    return art() + ": " + std::to_string(endbetrag());
}

double Rechnung::rabatt() const {
    return -1.0; // TODO
}

Handwerkerrechnung::Handwerkerrechnung(double stunden, double stundensatz, double material)
    : _stunden{stunden}, _stundensatz{stundensatz}, _material{material} {
}

double Handwerkerrechnung::netto() const {
    return 0.0; // TODO
}

std::string Handwerkerrechnung::art() const {
    return ""; // TODO
}

Abo::Abo(int monate, double monatspreis) : _monate{monate}, _monatspreis{monatspreis} {
}

double Abo::netto() const {
    return 0.0; // TODO
}

double Abo::rabatt() const {
    return 0.0; // TODO
}

std::string Abo::art() const {
    return ""; // TODO
}
