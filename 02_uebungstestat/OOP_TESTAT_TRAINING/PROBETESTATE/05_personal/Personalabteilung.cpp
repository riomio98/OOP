#include "Personalabteilung.h"

#include <stdexcept>

Personalabteilung::Personalabteilung() {
}

Personalabteilung::~Personalabteilung() {

	for(size_t i = 0; i < _mitarbeiter.size(); i++)
	{
		delete _mitarbeiter[i];
	}
}

void Personalabteilung::einstellen(Mitarbeiter* mitarbeiter) {
    for (std::size_t i = 0; i < _mitarbeiter.size(); i++) {
        if (mitarbeiter->name() == _mitarbeiter[i]->name()) {
            delete mitarbeiter;                                  // ← neu
            throw std::runtime_error("Personal: Name doppelt");
        }
    }
    _mitarbeiter.push_back(mitarbeiter);
}

bool Personalabteilung::entlassen(const std::string& name) {
    for(size_t i = 0; i < _mitarbeiter.size(); i++)
    {
    	if(name == _mitarbeiter[i]->name())
    	{
    		delete _mitarbeiter[i];
    		_mitarbeiter.erase(_mitarbeiter.begin() + i);
    		return true;
    	}
    }
    return false;
}

std::size_t Personalabteilung::anzahl() const {
    return _mitarbeiter.size();
}

double Personalabteilung::lohnkosten(int jahr) const {

	double sum = 0;
	for(size_t i = 0; i < _mitarbeiter.size(); i++)
	{
		sum += _mitarbeiter[i]->monatsgehalt(jahr);
	}
    return sum;
}

const Mitarbeiter* Personalabteilung::dienstaeltester() const {

	if (_mitarbeiter.empty())
	{
	    return nullptr;
	}
	Mitarbeiter* oldest_ptr = _mitarbeiter[0];
	for(size_t i = 1; i < _mitarbeiter.size(); i++)
	{
		Mitarbeiter* actual_ptr = _mitarbeiter[i];
		int actual_val = actual_ptr->eintrittsjahr();

		if(actual_val < oldest_ptr->eintrittsjahr())
		{
			oldest_ptr = actual_ptr;
		}
	}
    return oldest_ptr;
}

int Personalabteilung::befoerdere_alle_angestellten() {

	int cnt = 0;
	for(Mitarbeiter* i : _mitarbeiter)
	{
		Angestellter* a = dynamic_cast<Angestellter*>(i);
		if(a != nullptr)
		{
			if(a->befoerdern())
			{
				cnt++;
			}

		}
	}

    return cnt; // TODO
}
