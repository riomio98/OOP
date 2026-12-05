#include "Warteschlange.h"

#ifndef WARTESCHLANGE_CPP
#define WARTESCHLANGE_CPP

#include <stdexcept>
#include <utility>

template <typename T>
Warteschlange<T>::Warteschlange() : _anfang{nullptr}, _ende{nullptr}, _anzahl{0} {
}

template <typename T>
Warteschlange<T>::Warteschlange(const Warteschlange& andere)
    : _anfang{nullptr}, _ende{nullptr}, _anzahl{0} {
    for (Knoten* k = andere._anfang; k != nullptr; k = k->naechster) {
        enter(k->wert); // erhaelt die Reihenfolge
    }
}

template <typename T>
Warteschlange<T>& Warteschlange<T>::operator=(const Warteschlange& andere) {
    Warteschlange kopie{andere};
    std::swap(_anfang, kopie._anfang);
    std::swap(_ende, kopie._ende);
    std::swap(_anzahl, kopie._anzahl);
    return *this;
}

template <typename T>
Warteschlange<T>::~Warteschlange() {
    while (_anfang != nullptr) {
        Knoten* weg = _anfang;
        _anfang = _anfang->naechster;
        delete weg;
    }
}

template <typename T>
void Warteschlange<T>::enter(const T& wert) {
    Knoten* neu = new Knoten{wert, nullptr};
    if (_ende == nullptr) {
        _anfang = neu;
    } else {
        _ende->naechster = neu;
    }
    _ende = neu;
    _anzahl += 1;
}

template <typename T>
T Warteschlange<T>::leave() {
    if (_anfang == nullptr) {
        throw std::runtime_error("Warteschlange: leer");
    }
    Knoten* weg = _anfang;
    T wert = weg->wert;
    _anfang = weg->naechster;
    if (_anfang == nullptr) {
        _ende = nullptr;
    }
    delete weg;
    _anzahl -= 1;
    return wert;
}

template <typename T>
const T& Warteschlange<T>::front() const {
    if (_anfang == nullptr) {
        throw std::runtime_error("Warteschlange: leer");
    }
    return _anfang->wert;
}

template <typename T>
std::size_t Warteschlange<T>::size() const {
    return _anzahl;
}

template <typename T>
bool Warteschlange<T>::is_empty() const {
    return _anzahl == 0;
}

template <typename T>
typename Warteschlange<T>::iterator& Warteschlange<T>::iterator::operator++() {
    _knoten = _knoten->naechster;
    return *this;
}

template <typename T>
T& Warteschlange<T>::iterator::operator*() {
    return _knoten->wert;
}

template <typename T>
bool Warteschlange<T>::iterator::operator!=(iterator anderer) {
    return _knoten != anderer._knoten;
}

template <typename T>
typename Warteschlange<T>::iterator Warteschlange<T>::begin() {
    return iterator(_anfang);
}

template <typename T>
typename Warteschlange<T>::iterator Warteschlange<T>::end() {
    return iterator(nullptr);
}

#endif /* WARTESCHLANGE_CPP */
