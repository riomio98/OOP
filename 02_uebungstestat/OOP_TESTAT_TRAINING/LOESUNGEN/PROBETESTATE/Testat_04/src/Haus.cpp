#include "Haus.h"

#include <stdexcept>

Haus::Haus() {
}

Haus::~Haus() {
    for (Geraet* g : _geraete) {
        delete g; // virtueller Destruktor
    }
}

void Haus::hinzufuegen(Geraet* geraet) {
    if (finde(geraet->name()) != nullptr) {
        delete geraet; // Besitz wurde uebergeben -> sonst Leck
        throw std::runtime_error("Haus: Name doppelt");
    }
    _geraete.push_back(geraet);
}

std::size_t Haus::anzahl() const {
    return _geraete.size();
}

double Haus::gesamtverbrauch() const {
    double summe = 0.0;
    for (const Geraet* g : _geraete) {
        summe += g->verbrauch_watt();
    }
    return summe;
}

Geraet* Haus::finde(const std::string& name) const {
    for (Geraet* g : _geraete) {
        if (g->name() == name) {
            return g;
        }
    }
    return nullptr;
}

void Haus::alles_aus() {
    for (Geraet* g : _geraete) {
        g->ausschalten(); // jedes Geraet entscheidet selbst, was "aus" heisst
    }
}

void Haus::protokolliere() {
    _verlauf.eintragen(gesamtverbrauch());
}

const Protokoll<double, 5>& Haus::verlauf() const {
    return _verlauf;
}
