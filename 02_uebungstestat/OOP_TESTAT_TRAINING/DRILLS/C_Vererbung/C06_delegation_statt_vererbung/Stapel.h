#ifndef STAPEL_H
#define STAPEL_H

#include <stdexcept>

#include "Liste.h"

template <typename T>
class Stapel : public Liste<T> {
public:
    void push(const T& element) {
        this->insert(this->size(), element);
    }
    T pop() {
        T oben = top();
        this->remove(this->size() - 1);
        return oben;
    }
    T top() const {
        return (*this)[this->size() - 1];
    }
};

#endif
