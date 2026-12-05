#ifndef REIHE_H
#define REIHE_H

#include <cstddef>
#include <vector>

template <typename T>
class Reihe {
public:
    using value_type = T; // Elementtyp exportieren

    void anhaengen(const T& element) {
        _elemente.push_back(element);
    }
    std::size_t size() const {
        return _elemente.size();
    }
    const T& operator[](std::size_t index) const {
        return _elemente.at(index);
    }

private:
    std::vector<T> _elemente;
};

#endif
