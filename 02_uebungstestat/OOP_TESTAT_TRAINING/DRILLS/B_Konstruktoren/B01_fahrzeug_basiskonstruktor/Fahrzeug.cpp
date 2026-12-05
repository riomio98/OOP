#include "Fahrzeug.h"

#include <stdexcept>

Fahrzeug::Fahrzeug(const std::string& kennzeichen, int baujahr)
:	_kennzeichen(kennzeichen)
{
	if(baujahr< 1886)
	{
		throw std::runtime_error("Fahrzeug: Baujahr ungueltig");
	}
	_baujahr = baujahr;

}

std::string Fahrzeug::kennzeichen() const {
    return _kennzeichen;
}

int Fahrzeug::baujahr() const {
    return _baujahr;
}

int Fahrzeug::alter(int aktuelles_jahr) const {
    return aktuelles_jahr-_baujahr;
}

std::string Fahrzeug::info() const {
    return _kennzeichen + " ("+ std::to_string(_baujahr)+")";
}

PKW::PKW(const std::string& kennzeichen, int baujahr, int sitze)
 : Fahrzeug{kennzeichen, baujahr}, _sitze(sitze) {
}

int PKW::sitze() const {
    return _sitze; // TODO
}

std::string PKW::info() const {
    return Fahrzeug::info() + ", " + std::to_string(_sitze) + " Sitze"; // TODO
}

LKW::LKW(const std::string& kennzeichen, int baujahr, int nutzlast_kg)
: Fahrzeug(kennzeichen, baujahr), _nutzlast_kg(nutzlast_kg)
{
}

int LKW::nutzlast_kg() const {
    return _nutzlast_kg; // TODO
}

bool LKW::mautpflichtig() const {
	if(_nutzlast_kg >= 3500)
	{
		return true;
	}
    return false;
}

std::string LKW::info() const {
    return Fahrzeug::info() + ", " + std::to_string(_nutzlast_kg)  + " kg Nutzlast";
}
