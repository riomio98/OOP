#include "Haus.h"

#include <stdexcept>

Haus::Haus() {
}

Haus::~Haus() {
    // TODO
}

void Haus::hinzufuegen(Geraet* geraet) {
    delete geraet; // TODO: ersetzen
}

std::size_t Haus::anzahl() const {
    return 0; // TODO
}

double Haus::gesamtverbrauch() const {
    return 0.0; // TODO
}

Geraet* Haus::finde(const std::string& name) const {
    (void)name;
    return nullptr; // TODO
}

void Haus::alles_aus() {
    // TODO
}

void Haus::protokolliere() {
    // TODO
}

const Protokoll<double, 5>& Haus::verlauf() const {
    return _verlauf;
}
