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
    return ""; // TODO
}

QuellSensor::QuellSensor(const std::string& name, const std::vector<double>& rohwerte)
    : Sensor{name}, _rohwerte{rohwerte}, _position{0} {
    // TODO: Pruefung
}

double QuellSensor::naechster_rohwert() {
    return 0.0; // TODO
}

Thermometer::Thermometer(const std::string& name, const std::vector<double>& rohwerte,
                         double kalibrierung)
    : QuellSensor{name, rohwerte}, _kalibrierung{kalibrierung} {
}

double Thermometer::messen() {
    return 0.0; // TODO
}

std::string Thermometer::einheit() const {
    return ""; // TODO
}

Feuchtesensor::Feuchtesensor(const std::string& name, const std::vector<double>& rohwerte)
    : QuellSensor{name, rohwerte} {
}

double Feuchtesensor::messen() {
    return 0.0; // TODO
}

std::string Feuchtesensor::einheit() const {
    return ""; // TODO
}

Zaehler::Zaehler(const std::string& name) : Sensor{name}, _stand{0} {
}

double Zaehler::messen() {
    return 0.0; // TODO
}

std::string Zaehler::einheit() const {
    return ""; // TODO
}
