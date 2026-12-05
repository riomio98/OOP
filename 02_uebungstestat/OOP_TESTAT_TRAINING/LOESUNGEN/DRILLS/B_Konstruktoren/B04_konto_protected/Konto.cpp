#include "Konto.h"

#include <stdexcept>

Konto::Konto(const std::string& inhaber, double saldo) : _saldo{saldo}, _inhaber{inhaber} {
}

std::string Konto::inhaber() const {
    return _inhaber;
}

double Konto::saldo() const {
    return _saldo;
}

bool Konto::betrag_gueltig(double betrag) const {
    return betrag > 0;
}

void Konto::einzahlen(double betrag) {
    if (!betrag_gueltig(betrag)) {
        throw std::runtime_error("Konto: Betrag ungueltig");
    }
    _saldo += betrag;
}

bool Konto::abheben(double betrag) {
    if (!betrag_gueltig(betrag) || _saldo - betrag < 0) {
        return false;
    }
    _saldo -= betrag;
    return true;
}

Girokonto::Girokonto(const std::string& inhaber, double dispo)
    : Konto{inhaber}, _dispo{dispo} {
}

double Girokonto::dispo() const {
    return _dispo;
}

double Girokonto::verfuegbar() const {
    return _saldo + _dispo; // protected: direkter Zugriff erlaubt
}

bool Girokonto::abheben_mit_dispo(double betrag) {
    if (!betrag_gueltig(betrag) || betrag > verfuegbar()) {
        return false;
    }
    _saldo -= betrag;
    return true;
}

Sparkonto::Sparkonto(const std::string& inhaber, double saldo, double zinssatz_prozent)
    : Konto{inhaber, saldo}, _zinssatz_prozent{zinssatz_prozent} {
}

bool Sparkonto::abheben(double betrag) {
    if (betrag > 2000) {
        return false;
    }
    return Konto::abheben(betrag); // Regel der Basis wiederverwenden
}

void Sparkonto::verzinse() {
    if (_saldo > 0) {
        _saldo += _saldo * _zinssatz_prozent / 100.0;
    }
}
