#ifndef MAXIMUM_H
#define MAXIMUM_H

#include <stdexcept>

template <typename Container>
typename Container::value_type maximum(Container& behaelter) {
    auto it = behaelter.begin();
    if (!(it != behaelter.end())) {
        throw std::runtime_error("maximum: leer");
    }
    typename Container::value_type groesster = *it;
    ++it;
    for (; it != behaelter.end(); ++it) {
        if (groesster < *it) {
            groesster = *it;
        }
    }
    return groesster;
}

#endif
