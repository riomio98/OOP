#include "Formen.h"

Kreis::Kreis(double radius) : _radius{radius} {
}

double Kreis::flaeche() const {
    return PI * _radius * _radius;
}

double Kreis::umfang() const {
    return 2 * PI * _radius;
}

std::string Kreis::name() const {
    return "Kreis";
}

Rechteck::Rechteck(double breite, double hoehe) : _breite{breite}, _hoehe{hoehe} {
}

double Rechteck::flaeche() const {
    return _breite * _hoehe;
}

double Rechteck::umfang() const {
    return 2 * (_breite + _hoehe);
}

std::string Rechteck::name() const {
    return "Rechteck";
}

Quadrat::Quadrat(double seite) : Rechteck{seite, seite} {
}

std::string Quadrat::name() const {
    return "Quadrat";
}

double gesamtflaeche(const std::vector<const Form*>& formen) {
    double summe = 0.0;
    for (const Form* form : formen) {
        summe += form->flaeche(); // spaetes Binden
    }
    return summe;
}

const Form* groesste_form(const std::vector<const Form*>& formen) {
    const Form* groesste = nullptr;
    for (const Form* form : formen) {
        if (groesste == nullptr || groesste->flaeche() < form->flaeche()) {
            groesste = form;
        }
    }
    return groesste;
}
