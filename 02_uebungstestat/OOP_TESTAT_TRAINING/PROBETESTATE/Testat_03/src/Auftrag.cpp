#include "Auftrag.h"

Auftrag::Auftrag(const std::string& name, const std::string& besitzer)
    : _name{name}, _besitzer{besitzer} {
}

Auftrag::~Auftrag() {
}

std::string Auftrag::name() const {
    return _name;
}

std::string Auftrag::besitzer() const {
    return _besitzer;
}

double Auftrag::kosten() const {
    return 0.0; // TODO
}

Textauftrag::Textauftrag(const std::string& name, const std::string& besitzer, int zeichen)
    : Auftrag{name, besitzer}, _zeichen{zeichen} {
}

int Textauftrag::seiten() const {
    return 0; // TODO
}

Fotoauftrag::Fotoauftrag(const std::string& name, const std::string& besitzer, int fotos, bool farbig)
    : Auftrag{name, besitzer}, _fotos{fotos}, _farbig{farbig} {
}

int Fotoauftrag::seiten() const {
    return 0; // TODO
}

double Fotoauftrag::kosten() const {
    return 0.0; // TODO
}
