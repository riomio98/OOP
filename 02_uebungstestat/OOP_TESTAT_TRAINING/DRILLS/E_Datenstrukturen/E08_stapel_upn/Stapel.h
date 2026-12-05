#ifndef STAPEL_H
#define STAPEL_H

#include <cstddef>
#include <stdexcept>

#include "Reihe.h"

template <typename T>
class Stapel {
public:
    void push(const T& wert) {
        (void)wert; // TODO
    }
    T pop() {
        return T{}; // TODO
    }
    T top() const {
        return T{}; // TODO
    }
    std::size_t size() const {
        return 0; // TODO
    }
    bool is_empty() const {
        return true; // TODO
    }

private:
    Reihe<T> _reihe;
};

#endif
