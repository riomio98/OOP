#include "Formen.h"
#include <stdexcept>

Form::~Form() {
}

Kreis::Kreis(std::string name, double r)
: _name(name){
	if(r <= 0)
	{
		throw std::runtime_error("not valid radius");
	}
	_r = r;
}

std::string Kreis::name() const {
	return _name;
}

double Kreis::flaeche() const {
	return PI*_r*_r;
}

double Kreis::umfang() const
{
	return 2*PI*_r;
}

Rechteck::Rechteck(std::string name, double w, double h)
: _name(name){
	if(w <= 0 || h <= 0)
	{
		throw std::runtime_error("not valid radius");
	}
	_h = h;
	_w = w;
}

std::string Rechteck::name() const {
	return _name;
}

double Rechteck::flaeche() const {
	return _h * _w;
}
double Rechteck::umfang() const
{
	return (2*_h + 2*_w);
}

Quadrat::Quadrat(std::string name, double w)
: Rechteck(name, w, w) {
}

std::string Quadrat::name() const {
    return Rechteck::name();
}

double Quadrat::flaeche() const {
    return Rechteck::flaeche();
}

double Quadrat::umfang() const {
    return Rechteck::umfang();
}

double gesamtflaeche(const std::vector<const Form*>& formen)
{
	double ges = 0.0;
	for (const Form* i : formen)
	{
		ges += i->flaeche();
	}
	return ges;
}
const Form* groesste_form(const std::vector<const Form*>& formen)
{
	if(formen.empty())
	{
		return nullptr;
	}
	const Form* max = formen[0];
	for(size_t i = 1; i < formen.size(); i++)
	{
		double actual = formen[i]->flaeche();
		if(actual > max->flaeche())
		{
			max = formen[i];
		}
	}
	return max;
}



