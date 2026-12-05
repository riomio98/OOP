#include "IntStapel.h"

#include <stdexcept>
#include <utility>

IntStapel::IntStapel(std::size_t kapazitaet)
    : _werte{new int[kapazitaet]}, _kapazitaet{kapazitaet}, _anzahl{0} {
}

IntStapel::IntStapel(const IntStapel& anderer)
    : _werte{new int[anderer._kapazitaet]}, _kapazitaet{anderer._kapazitaet},
      _anzahl{anderer._anzahl} {
    for (std::size_t i = 0; i < _anzahl; i += 1) {
        _werte[i] = anderer._werte[i];
    }
}

IntStapel& IntStapel::operator=(const IntStapel& anderer) {
    IntStapel kopie{anderer}; // copy and swap
    std::swap(_werte, kopie._werte);
    std::swap(_kapazitaet, kopie._kapazitaet);
    std::swap(_anzahl, kopie._anzahl);
    return *this;
}

IntStapel::~IntStapel() {
    delete[] _werte;
}

void IntStapel::push(int wert) {
    if (_anzahl == _kapazitaet) {
        throw std::runtime_error("Stapel: voll");
    }
    _werte[_anzahl] = wert;
    _anzahl += 1;
}

int IntStapel::pop() {
    int oben = top();
    _anzahl -= 1;
    return oben;
}

int IntStapel::top() const {
    if (_anzahl == 0) {
        throw std::runtime_error("Stapel: leer");
    }
    return _werte[_anzahl - 1];
}

std::size_t IntStapel::size() const {
    return _anzahl;
}

bool IntStapel::is_empty() const {
    return _anzahl == 0;
}
