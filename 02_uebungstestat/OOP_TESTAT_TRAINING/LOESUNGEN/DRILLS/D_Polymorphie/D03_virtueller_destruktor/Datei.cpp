#include "Datei.h"

#include <cstring>

Datei::Datei(const std::string& name) : _name{new char[name.size() + 1]} {
    std::strcpy(_name, name.c_str());
}

Datei::~Datei() {
    delete[] _name; // Fehler 2: new[] verlangt delete[]
}

std::string Datei::name() const {
    return _name;
}

Pufferdatei::Pufferdatei(const std::string& name, std::size_t groesse)
    : Datei{name}, _puffer{new char[groesse]}, _groesse{groesse} {
}

Pufferdatei::~Pufferdatei() {
    delete[] _puffer;
}

std::size_t Pufferdatei::groesse() const {
    return _groesse;
}
