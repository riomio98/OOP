#include "Puffer.h"

#include <cstring>
#include <stdexcept>
#include <utility>

// ---------------- Puffer (fertig) ----------------
Puffer::Puffer(std::size_t groesse) : _daten{new int[groesse]{}}, _groesse{groesse} {
}

Puffer::Puffer(const Puffer& anderer)
    : _daten{new int[anderer._groesse]}, _groesse{anderer._groesse} {
    for (std::size_t i = 0; i < _groesse; i += 1) {
        _daten[i] = anderer._daten[i];
    }
}

Puffer& Puffer::operator=(const Puffer& anderer) {
    Puffer kopie{anderer};
    std::swap(_daten, kopie._daten);
    std::swap(_groesse, kopie._groesse);
    return *this;
}

Puffer::~Puffer() {
    delete[] _daten;
}

std::size_t Puffer::groesse() const {
    return _groesse;
}

int& Puffer::operator[](std::size_t index) {
    if (index >= _groesse) {
        throw std::runtime_error("Puffer: Index");
    }
    return _daten[index];
}

const int& Puffer::operator[](std::size_t index) const {
    if (index >= _groesse) {
        throw std::runtime_error("Puffer: Index");
    }
    return _daten[index];
}

// ---------------- BeschrifteterPuffer ----------------
namespace {
char* kopiere_text(const char* text) {
    char* kopie = new char[std::strlen(text) + 1];
    std::strcpy(kopie, text);
    return kopie;
}
} // namespace

BeschrifteterPuffer::BeschrifteterPuffer(std::size_t groesse, const char* beschriftung)
    : Puffer{groesse}, _beschriftung{kopiere_text(beschriftung)} {
}

// Puffer{anderer}: Upcast auf const Puffer& -> Kopierkonstruktor der Basis kopiert die Daten
BeschrifteterPuffer::BeschrifteterPuffer(const BeschrifteterPuffer& anderer)
    : Puffer{anderer}, _beschriftung{kopiere_text(anderer._beschriftung)} {
}

BeschrifteterPuffer& BeschrifteterPuffer::operator=(const BeschrifteterPuffer& anderer) {
    if (this != &anderer) {
        Puffer::operator=(anderer);                    // Basisteil
        char* neu = kopiere_text(anderer._beschriftung); // erst kopieren ...
        delete[] _beschriftung;                         // ... dann alt freigeben
        _beschriftung = neu;
    }
    return *this;
}

BeschrifteterPuffer::~BeschrifteterPuffer() {
    delete[] _beschriftung; // Basisteil raeumt ~Puffer auf
}

const char* BeschrifteterPuffer::beschriftung() const {
    return _beschriftung;
}

void BeschrifteterPuffer::beschrifte(const char* neu) {
    char* kopie = kopiere_text(neu);
    delete[] _beschriftung;
    _beschriftung = kopie;
}
