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
    (void)betrag; // TODO
}

bool Konto::abheben(double betrag) {
    (void)betrag;
    return false; // TODO
}

Girokonto::Girokonto(const std::string& inhaber, double dispo) : Konto{inhaber} {
    (void)dispo; // TODO
}

double Girokonto::dispo() const {
    return 0.0; // TODO
}

double Girokonto::verfuegbar() const {
    return 0.0; // TODO
}

bool Girokonto::abheben_mit_dispo(double betrag) {
    (void)betrag;
    return false; // TODO
}

Sparkonto::Sparkonto(const std::string& inhaber, double saldo, double zinssatz_prozent)
    : Konto{inhaber} {
    (void)saldo; // TODO
    (void)zinssatz_prozent;
}

bool Sparkonto::abheben(double betrag) {
    (void)betrag;
    return false; // TODO
}

void Sparkonto::verzinse() {
    // TODO
}
