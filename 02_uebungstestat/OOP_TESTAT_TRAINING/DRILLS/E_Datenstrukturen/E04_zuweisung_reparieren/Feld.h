#ifndef FELD_H
#define FELD_H

#include <cstddef>
#include <stdexcept>
#include <utility>

template <typename T>
class Feld {
public:
    explicit Feld(std::size_t groesse, const T& startwert = T{}); // groesse > 0
    Feld(const Feld& anderes);
    Feld& operator=(const Feld& anderes);
    ~Feld();
    std::size_t groesse() const;
    T& operator[](std::size_t index);
    const T& operator[](std::size_t index) const;

private:
    T* _daten;
    std::size_t _groesse;
};

template <typename T>
Feld<T>::Feld(std::size_t groesse, const T& startwert) : _daten{new T[groesse]}, _groesse{groesse} {
    for (std::size_t i = 0; i < _groesse; i += 1) {
        _daten[i] = startwert;
    }
}

template <typename T>
Feld<T>::Feld(const Feld& anderes) : _daten{new T[anderes._groesse]}, _groesse{anderes._groesse} {
    for (std::size_t i = 0; i < _groesse; i += 1) {
        _daten[i] = anderes._daten[i];
    }
}

template <typename T>
Feld<T>& Feld<T>::operator=(const Feld& anderes) {
    delete[] _daten;
    _daten = anderes._daten;
    _groesse = anderes._groesse;
}

template <typename T>
Feld<T>::~Feld() {
    delete[] _daten;
}

template <typename T>
std::size_t Feld<T>::groesse() const {
    return _groesse;
}

template <typename T>
T& Feld<T>::operator[](std::size_t index) {
    if (index >= _groesse) {
        throw std::runtime_error("Feld: Index");
    }
    return _daten[index];
}

template <typename T>
const T& Feld<T>::operator[](std::size_t index) const {
    if (index >= _groesse) {
        throw std::runtime_error("Feld: Index");
    }
    return _daten[index];
}

#endif
