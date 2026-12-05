#ifndef BEREICH_H
#define BEREICH_H

#include <cstddef>
#include <vector>

template <typename T>
std::size_t anzahl_im_bereich(const std::vector<T>& werte, const T& von, const T& bis) {
    std::size_t anzahl = 0;
    for (std::size_t i = 0; i < werte.size(); i += 1) {
        // von <= x  <=>  !(x < von)      x <= bis  <=>  !(bis < x)
        if (!(werte[i] < von) && !(bis < werte[i])) {
            anzahl += 1;
        }
    }
    return anzahl; // bei bis < von ist die Bedingung nie erfuellt
}

#endif
