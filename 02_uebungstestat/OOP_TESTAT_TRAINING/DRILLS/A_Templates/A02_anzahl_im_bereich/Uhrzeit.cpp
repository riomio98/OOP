#include "Uhrzeit.h"

Uhrzeit::Uhrzeit(int stunde, int minute) : _stunde{stunde}, _minute{minute} {
}

int Uhrzeit::stunde() const {
    return _stunde;
}

int Uhrzeit::minute() const {
    return _minute;
}

int Uhrzeit::minuten_seit_mitternacht() const {
    return _stunde * 60 + _minute;
}

bool Uhrzeit::operator<(const Uhrzeit& other) const
{
	if(_stunde < other._stunde)
	{
		return true;
	}
	if(_stunde == other._stunde)
	{
		if(_minute < other._minute)
		{
			return true;
		}
	}
	return false;
}
