#include "groesstes.h"

#include <cstring>

std::size_t groesstes(const char* const* woerter, std::size_t anzahl) {
    // TODO

	if(anzahl == 0)
	{
		throw std::runtime_error("groesstes: leeres Feld");
	}
	size_t max = 0;
	for(size_t i = 1; i<anzahl;i++)
	{
		if(strcmp(woerter[max],woerter[i]) < 0)
		{
			max = i;
		}
	}



    return max;
}
