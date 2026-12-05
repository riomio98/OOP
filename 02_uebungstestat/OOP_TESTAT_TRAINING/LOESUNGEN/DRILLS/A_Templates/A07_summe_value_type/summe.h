#ifndef SUMME_H
#define SUMME_H

#include <cstddef>
#include <stdexcept>

template <typename Container>
typename Container::value_type summe(const Container& behaelter) {
    typename Container::value_type ergebnis{};
    for (std::size_t i = 0; i < behaelter.size(); i += 1) {
        ergebnis += behaelter[i];
    }
    return ergebnis;
}

template <typename Container>
double mittelwert(const Container& behaelter) {
    if (behaelter.size() == 0) {
        throw std::runtime_error("mittelwert: leer");
    }
    return static_cast<double>(summe(behaelter)) / behaelter.size();
}

#endif
