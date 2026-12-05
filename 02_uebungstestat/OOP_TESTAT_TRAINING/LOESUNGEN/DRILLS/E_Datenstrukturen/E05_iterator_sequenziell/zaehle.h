#ifndef ZAEHLE_H
#define ZAEHLE_H

#include <cstddef>

template <typename Container>
std::size_t zaehle(Container& behaelter, const typename Container::value_type& wert) {
    std::size_t anzahl = 0;
    for (auto it = behaelter.begin(); it != behaelter.end(); ++it) {
        if (*it == wert) {
            anzahl += 1;
        }
    }
    return anzahl;
}

#endif
