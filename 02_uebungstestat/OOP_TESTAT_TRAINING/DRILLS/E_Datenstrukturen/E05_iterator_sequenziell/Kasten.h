#ifndef KASTEN_H
#define KASTEN_H

#include <cstddef>
#include <stdexcept>

// Container mit fester Kapazitaet und Iterator
template <typename T>
class Kasten {
public:
    using value_type = T;

    class iterator {
        friend class Kasten<T>;
        T* _aktuell;
        iterator(T* aktuell) : _aktuell{aktuell} {
        }

    public:
        iterator& operator++() {
            return *this; // TODO
        }
        T& operator*() {
            return *_aktuell; // TODO pruefen
        }
        bool operator!=(iterator anderer) {
            (void)anderer;
            return false; // TODO
        }
    };

    explicit Kasten(std::size_t kapazitaet) : _daten{new T[kapazitaet]}, _kapazitaet{kapazitaet}, _anzahl{0} {
    }
    Kasten(const Kasten&) = delete;
    Kasten& operator=(const Kasten&) = delete;
    ~Kasten() {
        delete[] _daten;
    }
    void push_back(const T& element) {
        if (_anzahl == _kapazitaet) {
            throw std::runtime_error("Kasten: voll");
        }
        _daten[_anzahl] = element;
        _anzahl += 1;
    }
    std::size_t size() const {
        return _anzahl;
    }
    iterator begin() {
        return iterator(nullptr); // TODO
    }
    iterator end() {
        return iterator(nullptr); // TODO
    }

private:
    T* _daten;
    std::size_t _kapazitaet;
    std::size_t _anzahl;
};

#endif
