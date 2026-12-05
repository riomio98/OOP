#include "Mitarbeiter.h"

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

Teamleiter::Teamleiter(const std::string& name, double grundgehalt, int teamgroesse) {
    _teamgroesse = teamgroesse;
}

std::string Teamleiter::name() const {
    return "TL " + _name;
}

double Teamleiter::gehalt() const {
    return _grundgehalt + 100 * _teamgroesse;
}

double lohnsumme(const std::vector<Mitarbeiter>& team) {
    double summe = 0.0;
    for (const Mitarbeiter& m : team) {
        summe += m.gehalt();
    }
    return summe;
}
