#include "Sensor.h"

#include <stdexcept>

Sensor::Sensor(const std::string& name) : _name{name} {
}

Sensor::~Sensor() {
}

std::string Sensor::name() const {
    return _name;
}

std::string Sensor::beschreibung() const {
    return _name + " [" + einheit() + "]"; // einheit() virtuell -> echter Typ
}

QuellSensor::QuellSensor(const std::string& name, const std::vector<double>& rohwerte)
    : Sensor{name}, _rohwerte{rohwerte}, _position{0} {
    if (_rohwerte.empty()) {
        throw std::runtime_error("QuellSensor: keine Rohwerte");
    }
}

double QuellSensor::naechster_rohwert() {
    double wert = _rohwerte[_position];
    _position = (_position + 1) % _rohwerte.size();
    return wert;
}

Thermometer::Thermometer(const std::string& name, const std::vector<double>& rohwerte,
                         double kalibrierung)
    : QuellSensor{name, rohwerte}, _kalibrierung{kalibrierung} {
}

double Thermometer::messen() {
    return naechster_rohwert() + _kalibrierung; // protected-Methode der Basis
}

std::string Thermometer::einheit() const {
    return "C";
}

Feuchtesensor::Feuchtesensor(const std::string& name, const std::vector<double>& rohwerte)
    : QuellSensor{name, rohwerte} {
}

double Feuchtesensor::messen() {
    double wert = naechster_rohwert();
    if (wert < 0.0) {
        return 0.0;
    }
    if (wert > 100.0) {
        return 100.0;
    }
    return wert;
}

std::string Feuchtesensor::einheit() const {
    return "%";
}

Zaehler::Zaehler(const std::string& name) : Sensor{name}, _stand{0} {
}

double Zaehler::messen() {
    _stand += 1;
    return _stand;
}

std::string Zaehler::einheit() const {
    return "Impulse";
}
