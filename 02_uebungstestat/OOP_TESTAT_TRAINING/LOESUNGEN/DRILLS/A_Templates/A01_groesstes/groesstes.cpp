#include "groesstes.h"

#include <cstring>

std::size_t groesstes(const char* const* woerter, std::size_t anzahl) {
    if (anzahl == 0) {
        throw std::runtime_error("groesstes: leeres Feld");
    }
    std::size_t index_max = 0;
    for (std::size_t i = 1; i < anzahl; i += 1) {
        if (std::strcmp(woerter[index_max], woerter[i]) < 0) {
            index_max = i;
        }
    }
    return index_max;
}
