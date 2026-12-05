#ifndef PROTOKOLL_H
#define PROTOKOLL_H

#include <cstddef>
#include <stdexcept>

// Merkt sich die letzten N Eintraege. Ist es voll, verdraengt ein neuer Eintrag den aeltesten.
// Die Eintraege liegen direkt im Objekt (kein new), daher reicht die automatische Kopie.
template <typename T, std::size_t N>
class Protokoll {
public:
    Protokoll();
    void eintragen(const T& wert);
    std::size_t anzahl() const;                    // hoechstens N
    const T& operator[](std::size_t i) const;      // 0 = aeltester; runtime_error("Protokoll: Index")
    const T& neuester() const;                     // runtime_error("Protokoll: leer")
    double durchschnitt() const;                   // runtime_error("Protokoll: leer")

private:
    T _eintraege[N];
    std::size_t _start;   // Position des aeltesten Eintrags in _eintraege
    std::size_t _anzahl;
};

// ======== Implementierung: ab hier ergaenzen ========

template <typename T, std::size_t N>
Protokoll<T, N>::Protokoll() : _eintraege{}, _start{0}, _anzahl{0} {
}

template <typename T, std::size_t N>
void Protokoll<T, N>::eintragen(const T& wert) {
    if (_anzahl < N) {
        _eintraege[(_start + _anzahl) % N] = wert; // naechster freier Platz
        _anzahl += 1;
    } else {
        _eintraege[_start] = wert;   // aeltesten ueberschreiben ...
        _start = (_start + 1) % N;   // ... der naechste ist jetzt der aelteste
    }
}

template <typename T, std::size_t N>
std::size_t Protokoll<T, N>::anzahl() const {
    return _anzahl;
}

template <typename T, std::size_t N>
const T& Protokoll<T, N>::operator[](std::size_t i) const {
    if (i >= _anzahl) {
        throw std::runtime_error("Protokoll: Index");
    }
    return _eintraege[(_start + i) % N];
}

template <typename T, std::size_t N>
const T& Protokoll<T, N>::neuester() const {
    if (_anzahl == 0) {
        throw std::runtime_error("Protokoll: leer");
    }
    return (*this)[_anzahl - 1];
}

template <typename T, std::size_t N>
double Protokoll<T, N>::durchschnitt() const {
    if (_anzahl == 0) {
        throw std::runtime_error("Protokoll: leer");
    }
    double summe = 0.0;
    for (std::size_t i = 0; i < _anzahl; i += 1) {
        summe += (*this)[i];
    }
    return summe / _anzahl;
}

#endif
