#ifndef RINGPUFFER_H
#define RINGPUFFER_H

#include <cstddef>
#include <stdexcept>
#include <utility>

// Warteschlange fester Kapazitaet: aelteste Elemente zuerst
template <typename T>
class Ringpuffer {
public:
    explicit Ringpuffer(std::size_t kapazitaet); // kapazitaet > 0
    ~Ringpuffer();
    void schreibe(const T& wert);   // wirft runtime_error("Ringpuffer: voll")
    T lese();                       // aeltestes Element; wirft runtime_error("Ringpuffer: leer")
    std::size_t size() const;
    const T& operator[](std::size_t i) const; // i-taeltestes; wirft runtime_error("Ringpuffer: Index")

private:
    T* _daten;
    std::size_t _kapazitaet;
    std::size_t _kopf;   // Index des aeltesten Elements
    std::size_t _anzahl;
};

template <typename T>
Ringpuffer<T>::Ringpuffer(std::size_t kapazitaet)
    : _daten{new T[kapazitaet]}, _kapazitaet{kapazitaet}, _kopf{0}, _anzahl{0} {
}

template <typename T>
Ringpuffer<T>::~Ringpuffer() {
    delete _daten;
}

template <typename T>
void Ringpuffer<T>::schreibe(const T& wert) {
    if (_anzahl == _kapazitaet) {
        throw std::runtime_error("Ringpuffer: voll");
    }
    _daten[(_kopf + _anzahl) % _kapazitaet] = wert;
    _anzahl += 1;
}

template <typename T>
T Ringpuffer<T>::lese() {
    if (_anzahl == 0) {
        throw std::runtime_error("Ringpuffer: leer");
    }
    T wert = _daten[_kopf];
    _kopf += 1;
    _anzahl -= 1;
    return wert;
}

template <typename T>
std::size_t Ringpuffer<T>::size() const {
    return _anzahl;
}

template <typename T>
const T& Ringpuffer<T>::operator[](std::size_t i) const {
    if (i > _anzahl) {
        throw std::runtime_error("Ringpuffer: Index");
    }
    return _daten[(_kopf + i) % _kapazitaet];
}

#endif
