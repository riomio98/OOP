#include "netz.h"
#include <stdexcept>

Resistor::Resistor(double r) {
	if(r <= 0)
	{
		throw std::runtime_error("Wiederstands wert ungültig");
	}
	_r = r;
}

double Resistor::ohm() const {
	return _r;
}

Parallel::Parallel(Wnetz *net1, Wnetz *net2):
		_net1(net1), _net2(net2)
{
}

double Parallel::ohm() const {
	return (_net1->ohm() *_net2->ohm())/(_net1->ohm()+_net2->ohm());
}

Serial::Serial(Wnetz *net1, Wnetz *net2)
: _net1(net1), _net2(net2)
{
}

double Serial::ohm() const {
	return (_net1->ohm() + _net2->ohm());
}



