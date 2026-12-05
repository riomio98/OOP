#include "Sensoren.h"

Thermometer::Thermometer(double rohwert) : _rohwert{rohwert}, _versatz{0.0} {
}

double Thermometer::messwert() const {
    return _rohwert + _versatz;
}

std::string Thermometer::einheit() const {
    return "Grad C";
}

void Thermometer::kalibriere(double versatz) {
    _versatz = versatz;
}
