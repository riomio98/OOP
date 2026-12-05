#include "Personal.h"

Mitarbeiter::Mitarbeiter(const std::string& name, double grundgehalt)
    : _grundgehalt{grundgehalt}, _name{name} {
}

Mitarbeiter::~Mitarbeiter() {
}

std::string Mitarbeiter::name() const {
    return _name;
}

double Mitarbeiter::gehalt() const {
    return _grundgehalt;
}

Manager::Manager(const std::string& name, double grundgehalt, double bonus)
    : Mitarbeiter{name, grundgehalt}, _bonus{bonus} {
}

double Manager::gehalt() const {
    return Mitarbeiter::gehalt() + _bonus;
}

Praktikant::Praktikant(const std::string& name) : Mitarbeiter{name, 0.0} {
}

double Praktikant::gehalt() const {
    return 900.0;
}

double lohnsumme(const Team& team) {
    double summe = 0.0;
    for (const std::shared_ptr<Mitarbeiter>& m : team) {
        summe += m->gehalt();
    }
    return summe;
}

std::size_t anzahl_manager(const Team& team) {
    std::size_t anzahl = 0;
    for (const std::shared_ptr<Mitarbeiter>& m : team) {
        std::shared_ptr<Manager> chef = std::dynamic_pointer_cast<Manager>(m);
        if (chef) {
            anzahl += 1;
        }
    }
    return anzahl;
}

std::shared_ptr<Mitarbeiter> bestbezahlt(const Team& team) {
    std::shared_ptr<Mitarbeiter> bester;
    for (const std::shared_ptr<Mitarbeiter>& m : team) {
        if (!bester || bester->gehalt() < m->gehalt()) {
            bester = m;
        }
    }
    return bester;
}
