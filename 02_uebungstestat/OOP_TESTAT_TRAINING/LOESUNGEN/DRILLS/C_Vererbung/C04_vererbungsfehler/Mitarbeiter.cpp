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

// Fehler 2: Mitarbeiter hat keinen Standardkonstruktor -> Basis explizit aufrufen
Teamleiter::Teamleiter(const std::string& name, double grundgehalt, int teamgroesse)
    : Mitarbeiter{name, grundgehalt}, _teamgroesse{teamgroesse} {
}

// Fehler 3: _name ist private in Mitarbeiter -> ueber die Basismethode gehen
std::string Teamleiter::name() const {
    return "TL " + Mitarbeiter::name();
}

double Teamleiter::gehalt() const {
    return _grundgehalt + 100 * _teamgroesse;
}

double lohnsumme(const std::vector<const Mitarbeiter*>& team) {
    double summe = 0.0;
    for (const Mitarbeiter* m : team) {
        summe += m->gehalt();
    }
    return summe;
}
