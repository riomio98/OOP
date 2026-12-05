#include "Mitarbeiter.h"

#include <stdexcept>

// ---------------- Mitarbeiter ----------------
Mitarbeiter::Mitarbeiter(const std::string& name, int eintrittsjahr)
    : _name{name}, _eintrittsjahr{eintrittsjahr} {
}

Mitarbeiter::~Mitarbeiter() {
}

std::string Mitarbeiter::name() const {
    return _name;
}

int Mitarbeiter::eintrittsjahr() const {
    return _eintrittsjahr;
}

int Mitarbeiter::betriebsjahre(int jahr) const {
	if(jahr < _eintrittsjahr)
	{
		return 0;
	}
    return jahr - _eintrittsjahr;
}

double Mitarbeiter::bonus(int jahr) const {
    int betj = betriebsjahre(jahr);
    double prozent = 0.0;
    if (betj >= 10) {
        prozent = 0.15;
    } else if (betj >= 5) {
        prozent = 0.10;
    } else if (betj >= 2) {
        prozent = 0.05;
    }
    return grundgehalt() * prozent;
}

double Mitarbeiter::monatsgehalt(int jahr) const {

    return grundgehalt() + bonus(jahr); // TODO
}

std::string Mitarbeiter::beschreibung(int jahr) const {
    return _name + " (" + rolle() + ", " + std::to_string(betriebsjahre(jahr)) +" Jahre)"; // TODO
}

// ---------------- Angestellter ----------------
Angestellter::Angestellter(const std::string& name, int eintrittsjahr, int stufe)
    : Mitarbeiter(name, eintrittsjahr), _stufe{stufe} {
    if(_stufe < 1 || _stufe > 4)
    {
    	throw std::runtime_error("Angestellter: Stufe");
    }
}

int Angestellter::stufe() const {
    return _stufe;
}

bool Angestellter::befoerdern() {
	if(_stufe+1 > 4)
	{
		return false;
	}
	_stufe++;
    return true;
}

double Angestellter::grundgehalt() const {
	double gg = 0;
    if(_stufe == 4){
    	gg = 4300.0;
    }
    if(_stufe == 3){
    	gg = 3700.0;
    }
    if(_stufe == 2){
    	gg = 3200.0;
    }
    if(_stufe == 1){
    	gg = 2800.0;
    }

	return gg;
}

std::string Angestellter::rolle() const {
	return "Angestellter Stufe " + std::to_string(stufe());
}

// ---------------- Manager ----------------
Manager::Manager(const std::string& name, int eintrittsjahr, int stufe, int teamgroesse)
    : Angestellter{name, eintrittsjahr, stufe}, _teamgroesse{teamgroesse} {
}

int Manager::teamgroesse() const {
    return _teamgroesse;
}

double Manager::grundgehalt() const {
    return Angestellter::grundgehalt() + (_teamgroesse * 150);
}

double Manager::bonus(int jahr) const {
	if(_teamgroesse >= 5)
	{
		return Mitarbeiter::bonus(jahr) + 500.0;
	}
    return Mitarbeiter::bonus(jahr);
}

std::string Manager::rolle() const {
    return "Manager Stufe " + std::to_string(stufe()) + ", Team " + std::to_string(_teamgroesse); // TODO
}

// ---------------- Werkstudent ----------------
Werkstudent::Werkstudent(const std::string& name, int eintrittsjahr, int stunden_pro_monat)
    : Mitarbeiter{name, eintrittsjahr}, _stunden{stunden_pro_monat} {
    	if(_stunden > 80)
	{
		throw std::runtime_error("Werkstudent: Stunden");
	}
}

int Werkstudent::stunden() const {

    return _stunden;
}

double Werkstudent::grundgehalt() const {
    return _stunden * 15.0; // TODO
}

double Werkstudent::bonus(int jahr) const {
    return 0.0; // TODO
}

std::string Werkstudent::rolle() const {
    return "Werkstudent " + std::to_string(_stunden) + " h"; // TODO
}
