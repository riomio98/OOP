#ifndef GROESSTES_H
#define GROESSTES_H

#include <cstddef>
#include <stdexcept>

template <typename T>
std::size_t groesstes(const T* feld, std::size_t anzahl) {
    if (anzahl == 0) {
        throw std::runtime_error("groesstes: leeres Feld");
    }
    std::size_t index_max = 0;
    for (std::size_t i = 1; i < anzahl; i += 1) {
        if (feld[index_max] < feld[i]) { // nur operator< noetig
            index_max = i;
        }
    }
    return index_max;
}

std::size_t groesstes(const char* const* woerter, std::size_t anzahl);

#endif
