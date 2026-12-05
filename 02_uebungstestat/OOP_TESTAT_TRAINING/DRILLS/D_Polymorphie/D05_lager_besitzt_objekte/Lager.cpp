#include "Lager.h"

Artikel::Artikel(const std::string& name, double netto) : _name{name}, _netto{netto} {
}

Artikel::~Artikel() {
}

std::string Artikel::name() const {
    return _name;
}

double Artikel::netto() const {
    return _netto;
}

double Artikel::mwst_satz() const {
    return 0.0; // TODO: entfaellt, wenn rein virtuell
}

double Artikel::brutto() const {
    return 0.0; // TODO
}

Lebensmittel::Lebensmittel(const std::string& name, double netto) : Artikel{name, netto} {
}

double Lebensmittel::mwst_satz() const {
    return 0.0; // TODO
}

Buch::Buch(const std::string& name, double netto) : Artikel{name, netto} {
}

double Buch::mwst_satz() const {
    return 0.0; // TODO
}

Elektronik::Elektronik(const std::string& name, double netto) : Artikel{name, netto} {
}

double Elektronik::mwst_satz() const {
    return 0.0; // TODO
}

double Elektronik::brutto() const {
    return 0.0; // TODO
}

Lager::Lager() {
}

Lager::~Lager() {
    // TODO
}

void Lager::aufnehmen(Artikel* artikel) {
    (void)artikel; // TODO
}

std::size_t Lager::anzahl() const {
    return 0; // TODO
}

double Lager::gesamtwert_brutto() const {
    return 0.0; // TODO
}

const Artikel* Lager::teuerster() const {
    return nullptr; // TODO
}

bool Lager::entferne(const std::string& name) {
    (void)name;
    return false; // TODO
}
