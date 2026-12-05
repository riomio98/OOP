#ifndef STAPEL_H
#define STAPEL_H

#include <cstddef>
#include <stdexcept>

#include "Liste.h"

template <typename T>
class Stapel {
public:
    void push(const T& element) {
        _liste.insert(_liste.size(), element); // oben = Ende der Liste
    }
    T pop() {
        T oben = top();
        _liste.remove(_liste.size() - 1);
        return oben;
    }
    T top() const {
        if (_liste.is_empty()) {
            throw std::runtime_error("Stapel: leer");
        }
        return _liste[_liste.size() - 1];
    }
    std::size_t size() const {
        return _liste.size();
    }
    bool is_empty() const {
        return _liste.is_empty();
    }

private:
    Liste<T> _liste; // Delegation: Stapel HAT eine Liste
};

#endif
