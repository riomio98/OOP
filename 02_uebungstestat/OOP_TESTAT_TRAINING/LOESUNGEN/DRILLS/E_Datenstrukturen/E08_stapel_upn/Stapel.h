#ifndef STAPEL_H
#define STAPEL_H

#include <cstddef>
#include <stdexcept>

#include "Reihe.h"

template <typename T>
class Stapel {
public:
    void push(const T& wert) {
        _reihe.push_back(wert); // oben = Ende der Reihe
    }
    T pop() {
        T oben = top();
        _reihe.remove(_reihe.size() - 1);
        return oben;
    }
    T top() const {
        if (_reihe.is_empty()) {
            throw std::runtime_error("Stapel: leer");
        }
        return _reihe[_reihe.size() - 1];
    }
    std::size_t size() const {
        return _reihe.size();
    }
    bool is_empty() const {
        return _reihe.is_empty();
    }

private:
    Reihe<T> _reihe;
};

#endif
