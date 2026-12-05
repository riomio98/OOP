#ifndef RINGPUFFER_H
#define RINGPUFFER_H

#include <cstddef>
#include <stdexcept>
#include <utility>

template <typename T>
class Ringpuffer {
public:
    explicit Ringpuffer(std::size_t kapazitaet);
    Ringpuffer(const Ringpuffer& anderer);            // Fehler 2: Dreierregel fehlte
    Ringpuffer& operator=(const Ringpuffer& anderer);
    ~Ringpuffer();
    void schreibe(const T& wert);
    T lese();
    std::size_t size() const;
    const T& operator[](std::size_t i) const;

private:
    T* _daten;
    std::size_t _kapazitaet;
    std::size_t _kopf;
    std::size_t _anzahl;
};

template <typename T>
Ringpuffer<T>::Ringpuffer(std::size_t kapazitaet)
    : _daten{new T[kapazitaet]}, _kapazitaet{kapazitaet}, _kopf{0}, _anzahl{0} {
}

template <typename T>
Ringpuffer<T>::Ringpuffer(const Ringpuffer& anderer)
    : _daten{new T[anderer._kapazitaet]}, _kapazitaet{anderer._kapazitaet}, _kopf{anderer._kopf},
      _anzahl{anderer._anzahl} {
    for (std::size_t i = 0; i < _kapazitaet; i += 1) {
        _daten[i] = anderer._daten[i];
    }
}

template <typename T>
Ringpuffer<T>& Ringpuffer<T>::operator=(const Ringpuffer& anderer) {
    Ringpuffer kopie{anderer};
    std::swap(_daten, kopie._daten);
    std::swap(_kapazitaet, kopie._kapazitaet);
    std::swap(_kopf, kopie._kopf);
    std::swap(_anzahl, kopie._anzahl);
    return *this;
}

template <typename T>
Ringpuffer<T>::~Ringpuffer() {
    delete[] _daten; // Fehler 1: new[] verlangt delete[]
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
    _kopf = (_kopf + 1) % _kapazitaet; // Fehler 3: Umlauf am Ende fehlte
    _anzahl -= 1;
    return wert;
}

template <typename T>
std::size_t Ringpuffer<T>::size() const {
    return _anzahl;
}

template <typename T>
const T& Ringpuffer<T>::operator[](std::size_t i) const {
    if (i >= _anzahl) { // Fehler 4: Index _anzahl ist schon ungueltig
        throw std::runtime_error("Ringpuffer: Index");
    }
    return _daten[(_kopf + i) % _kapazitaet];
}

#endif
