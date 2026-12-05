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
    return 0.05 * seiten(); // seiten() ist virtuell
}

Textauftrag::Textauftrag(const std::string& name, const std::string& besitzer, int zeichen)
    : Auftrag{name, besitzer}, _zeichen{zeichen} {
}

int Textauftrag::seiten() const {
    int seiten = (_zeichen + 2999) / 3000; // aufrunden ohne Gleitkomma
    return seiten < 1 ? 1 : seiten;
}

Fotoauftrag::Fotoauftrag(const std::string& name, const std::string& besitzer, int fotos, bool farbig)
    : Auftrag{name, besitzer}, _fotos{fotos}, _farbig{farbig} {
}

int Fotoauftrag::seiten() const {
    return _fotos;
}

double Fotoauftrag::kosten() const {
    return _fotos * (_farbig ? 0.50 : 0.20);
}
