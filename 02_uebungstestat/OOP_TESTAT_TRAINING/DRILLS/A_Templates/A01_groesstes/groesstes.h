#ifndef GROESSTES_H
#define GROESSTES_H

#include <cstddef>
#include <stdexcept>

// Index des groessten Elements, bei Gleichstand das erste.
// Wirft std::runtime_error("groesstes: leeres Feld") bei anzahl == 0.
// Von T wird nur operator< verlangt.
template <typename T>
std::size_t groesstes(const T* feld, std::size_t anzahl) {
    // TODO

	if(anzahl == 0)
	{
		throw std::runtime_error("groesstes: leeres Feld");
	}
	size_t max = 0;
	for(size_t i = 1; i<anzahl; i++)
	{
		if(feld[i] > feld[max])
		{
			max = i;
		}
	}
	return max;
}

// Ueberladung fuer C-Strings: alphabetischer Vergleich mit strcmp
std::size_t groesstes(const char* const* woerter, std::size_t anzahl);

#endif
