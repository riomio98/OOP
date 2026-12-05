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
    return 0.0; // TODO
}

Manager::Manager(const std::string& name, double grundgehalt, double bonus)
    : Mitarbeiter{name, grundgehalt}, _bonus{bonus} {
}

double Manager::gehalt() const {
    return 0.0; // TODO
}

Praktikant::Praktikant(const std::string& name) : Mitarbeiter{name, 0.0} {
}

double Praktikant::gehalt() const {
    return 0.0; // TODO
}

double lohnsumme(const Team& team) {
    (void)team;
    return 0.0; // TODO
}

std::size_t anzahl_manager(const Team& team) {
    (void)team;
    return 0; // TODO
}

std::shared_ptr<Mitarbeiter> bestbezahlt(const Team& team) {
    (void)team;
    return nullptr; // TODO
}
