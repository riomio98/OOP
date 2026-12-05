#include "Sensoren.h"

Thermometer::Thermometer(double rohwert) : _rohwert{rohwert}, _versatz{0.0} {
}

double Thermometer::messwert() {
    return _rohwert + _versatz;
}

std::string Thermometer::Einheit() const {
    return "Grad C";
}

void Thermometer::kalibriere(int versatz) {
    _versatz = versatz;
}
