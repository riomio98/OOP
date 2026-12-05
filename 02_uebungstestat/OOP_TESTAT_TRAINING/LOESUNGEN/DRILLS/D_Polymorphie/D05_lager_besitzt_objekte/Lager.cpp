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

double Artikel::brutto() const {
    return _netto * (1.0 + mwst_satz()); // ruft die passende mwst_satz()-Version
}

Lebensmittel::Lebensmittel(const std::string& name, double netto) : Artikel{name, netto} {
}

double Lebensmittel::mwst_satz() const {
    return 0.07;
}

Buch::Buch(const std::string& name, double netto) : Artikel{name, netto} {
}

double Buch::mwst_satz() const {
    return 0.07;
}

Elektronik::Elektronik(const std::string& name, double netto) : Artikel{name, netto} {
}

double Elektronik::mwst_satz() const {
    return 0.19;
}

double Elektronik::brutto() const {
    return Artikel::brutto() + 2.0;
}

Lager::Lager() {
}

Lager::~Lager() {
    for (Artikel* a : _artikel) {
        delete a; // virtueller Destruktor
    }
}

void Lager::aufnehmen(Artikel* artikel) {
    _artikel.push_back(artikel);
}

std::size_t Lager::anzahl() const {
    return _artikel.size();
}

double Lager::gesamtwert_brutto() const {
    double summe = 0.0;
    for (const Artikel* a : _artikel) {
        summe += a->brutto();
    }
    return summe;
}

const Artikel* Lager::teuerster() const {
    const Artikel* bisher = nullptr;
    for (const Artikel* a : _artikel) {
        if (bisher == nullptr || bisher->brutto() < a->brutto()) {
            bisher = a;
        }
    }
    return bisher;
}

bool Lager::entferne(const std::string& name) {
    for (std::size_t i = 0; i < _artikel.size(); i += 1) {
        if (_artikel[i]->name() == name) {
            delete _artikel[i];                   // Objekt freigeben ...
            _artikel.erase(_artikel.begin() + i); // ... und Zeiger aus dem Vektor
            return true;
        }
    }
    return false;
}
