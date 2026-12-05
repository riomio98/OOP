#include "Messkette.h"

#include <stdexcept>
#include <climits>

Messkette::Messkette(std::size_t anzahl, double startwert)
    : _werte(nullptr)
{
	if(anzahl == 0)
	{
		throw std::runtime_error("not valid");
	}
	_anzahl = anzahl;
	_werte = new double[_anzahl];
    for (std::size_t i = 0; i < _anzahl; i += 1) {
        _werte[i] = startwert;
    }
}

Messkette::~Messkette() {
    delete[] _werte;
}

std::size_t Messkette::anzahl() const {
    return _anzahl;
}

double Messkette::wert(std::size_t index) const {
	if(index+1 > _anzahl)
	{
		throw std::runtime_error("Messkette: Index");
	}
    return _werte[index]; // TODO: Pruefung
}

void Messkette::setze(std::size_t index, double wert) {
	if(index+1 > _anzahl)
	{
		throw std::runtime_error("Messkette: Index");
	}
	_werte[index] = wert;
}

double Messkette::mittelwert() const {
	double sum = 0.0, avg;
	for(size_t i = 0; i < _anzahl;i++)
	{
		sum+= _werte[i];
	}
	avg = sum/_anzahl;
    return avg;
}

double Messkette::spanne() const {
	double max = LLONG_MIN;
	double min = LLONG_MAX;

	if(_anzahl <= 1)
	{
		return 0.0;
	}
	for(size_t i = 0; i< _anzahl; i++)
	{
		if(_werte[i] > max)
		{
			max = _werte[i];
		}
		else if(_werte[i] < min)
		{
			min = _werte[i];
		}
	}
	double span = max-min;

    return span;
}

Verlauf::Verlauf(std::size_t anzahl, double startwert, const std::string& einheit)
    :  Messkette(anzahl, startwert), _einheit{einheit}{
}

std::string Verlauf::einheit() const {
    return _einheit;
}

std::string Verlauf::beschreibung() const {
    return std::to_string(anzahl()) + " Werte in " + _einheit; // TODO
}
