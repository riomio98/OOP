#include "Geraete.h"

#include <stdexcept>

Geraet::Geraet(const std::string& name) : _name{name} {
}

Geraet::~Geraet() {
}

std::string Geraet::name() const {
    return _name;
}

std::string Geraet::status() const {
    return _name + ": " + std::to_string(static_cast<int>(verbrauch_watt())) + " W";
}

Lampe::Lampe(const std::string& name, double max_watt) : Geraet{name}, _max_watt{max_watt}, _helligkeit{100} {
}

void Lampe::dimmen(int prozent) {
    if (prozent < 0 || prozent > 100) {
        throw std::runtime_error("Lampe: Helligkeit");
    }
    _helligkeit = prozent;
}

int Lampe::helligkeit() const {
    return _helligkeit;
}

double Lampe::verbrauch_watt() const {
    return _max_watt * _helligkeit / 100.0;
}

void Lampe::ausschalten() {
    _helligkeit = 0;
}

Thermostat::Thermostat(const std::string& name, double ist_temperatur, double soll_temperatur)
    : Geraet{name}, _ist{ist_temperatur}, _soll{soll_temperatur} {
}

double Thermostat::soll() const {
    return _soll;
}

void Thermostat::setze_soll(double soll_temperatur) {
    _soll = soll_temperatur;
}

double Thermostat::verbrauch_watt() const {
    return _ist < _soll ? 2000.0 : 0.0;
}

void Thermostat::ausschalten() {
    _soll = 5.0;
}

std::string Thermostat::status() const {
    return Geraet::status() + ", soll " + std::to_string(static_cast<int>(_soll));
}
