#ifndef KETTE_H
#define KETTE_H

#include <cstddef>
#include <stdexcept>
#include <utility>

// Einfach verkettete Liste mit Zeiger auf ersten und letzten Knoten
template <typename T>
class Kette {
private:
    struct Knoten {
        T wert;
        Knoten* naechster;
    };

public:
    Kette();

    using value_type = T;

    class iterator {
        friend class Kette<T>;
        Knoten* _knoten;
        iterator(Knoten* knoten) : _knoten{knoten} {
        }

    public:
        iterator& operator++();
        T& operator*();
        bool operator!=(iterator anderer);
    };

    Kette(const Kette&) = delete;
    Kette& operator=(const Kette&) = delete;
    ~Kette();
    void push_front(const T& wert);
    void push_back(const T& wert);
    T pop_front();
    const T& front() const;
    std::size_t size() const;
    bool is_empty() const;
    bool enthaelt(const T& wert) const;
    iterator begin();
    iterator end();

private:
    Knoten* _kopf;
    Knoten* _ende;
    std::size_t _anzahl;
};

template <typename T>
Kette<T>::Kette() : _kopf{nullptr}, _ende{nullptr}, _anzahl{0} {
}

template <typename T>
Kette<T>::~Kette() {
    while (_kopf != nullptr) {
        Knoten* weg = _kopf;
        _kopf = _kopf->naechster;
        delete weg;
    }
}

template <typename T>
void Kette<T>::push_front(const T& wert) {
    Knoten* neu = new Knoten{wert, _kopf};
    _kopf = neu;
    if (_ende == nullptr) { // war leer
        _ende = neu;
    }
    _anzahl += 1;
}

template <typename T>
void Kette<T>::push_back(const T& wert) {
    Knoten* neu = new Knoten{wert, nullptr};
    if (_ende == nullptr) {
        _kopf = neu;
    } else {
        _ende->naechster = neu;
    }
    _ende = neu;
    _anzahl += 1;
}

template <typename T>
T Kette<T>::pop_front() {
    if (_kopf == nullptr) {
        throw std::runtime_error("Kette: leer");
    }
    Knoten* weg = _kopf;
    T wert = weg->wert;
    _kopf = weg->naechster;
    if (_kopf == nullptr) { // letztes Element entfernt: auch _ende zuruecksetzen!
        _ende = nullptr;
    }
    delete weg;
    _anzahl -= 1;
    return wert;
}

template <typename T>
const T& Kette<T>::front() const {
    if (_kopf == nullptr) {
        throw std::runtime_error("Kette: leer");
    }
    return _kopf->wert;
}

template <typename T>
std::size_t Kette<T>::size() const {
    return _anzahl;
}

template <typename T>
bool Kette<T>::is_empty() const {
    return _anzahl == 0;
}

template <typename T>
bool Kette<T>::enthaelt(const T& wert) const {
    for (Knoten* k = _kopf; k != nullptr; k = k->naechster) {
        if (k->wert == wert) {
            return true;
        }
    }
    return false;
}

template <typename T>
typename Kette<T>::iterator& Kette<T>::iterator::operator++() {
    _knoten = _knoten->naechster;
    return *this;
}

template <typename T>
T& Kette<T>::iterator::operator*() {
    return _knoten->wert;
}

template <typename T>
bool Kette<T>::iterator::operator!=(iterator anderer) {
    return _knoten != anderer._knoten;
}

template <typename T>
typename Kette<T>::iterator Kette<T>::begin() {
    return iterator(_kopf);
}

template <typename T>
typename Kette<T>::iterator Kette<T>::end() {
    return iterator(nullptr); // hinter dem letzten Knoten kommt nullptr
}

#endif
