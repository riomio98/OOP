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
    return ""; // TODO
}

Lampe::Lampe(const std::string& name, double max_watt) : Geraet{name}, _max_watt{max_watt}, _helligkeit{100} {
}

void Lampe::dimmen(int prozent) {
    (void)prozent; // TODO
}

int Lampe::helligkeit() const {
    return 0; // TODO
}

double Lampe::verbrauch_watt() const {
    return 0.0; // TODO
}

void Lampe::ausschalten() {
    // TODO
}

Thermostat::Thermostat(const std::string& name, double ist_temperatur, double soll_temperatur)
    : Geraet{name}, _ist{ist_temperatur}, _soll{soll_temperatur} {
}

double Thermostat::soll() const {
    return 0.0; // TODO
}

void Thermostat::setze_soll(double soll_temperatur) {
    (void)soll_temperatur; // TODO
}

double Thermostat::verbrauch_watt() const {
    return 0.0; // TODO
}

void Thermostat::ausschalten() {
    // TODO
}

std::string Thermostat::status() const {
    return ""; // TODO
}
