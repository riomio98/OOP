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
BeschrifteterPuffer::BeschrifteterPuffer(std::size_t groesse, const char* beschriftung)
    : Puffer(groesse), _beschriftung{nullptr} {

    	size_t len = std::strlen(beschriftung);
    	_beschriftung = new char[len+1]; // für /0 -> +1
    	std::strcpy(_beschriftung, beschriftung);
}

BeschrifteterPuffer::BeschrifteterPuffer(const BeschrifteterPuffer& anderer)
    : Puffer{anderer}, _beschriftung{nullptr} {

    	size_t len = std::strlen(anderer._beschriftung);
    	_beschriftung = new char[len+1];
    	std::strcpy(_beschriftung, anderer._beschriftung);
}

BeschrifteterPuffer& BeschrifteterPuffer::operator=(const BeschrifteterPuffer& anderer) {
	BeschrifteterPuffer tmp(anderer);
	Puffer::operator=(anderer);
	std::swap(_beschriftung, tmp._beschriftung);
    return *this;
}

BeschrifteterPuffer::~BeschrifteterPuffer() {
    delete [] _beschriftung;
}

const char* BeschrifteterPuffer::beschriftung() const {
    return _beschriftung;
}

void BeschrifteterPuffer::beschrifte(const char* neu) {
	char* tmp = new char[std::strlen(neu)+1];
	std::strcpy(tmp, neu);
	delete [] _beschriftung;
	_beschriftung = tmp;



}
