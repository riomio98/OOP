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
    (void)wert; // TODO
}

template <typename T, std::size_t N>
std::size_t Protokoll<T, N>::anzahl() const {
    return 0; // TODO
}

template <typename T, std::size_t N>
const T& Protokoll<T, N>::operator[](std::size_t i) const {
    (void)i;
    return _eintraege[0]; // TODO
}

template <typename T, std::size_t N>
const T& Protokoll<T, N>::neuester() const {
    return _eintraege[0]; // TODO
}

template <typename T, std::size_t N>
double Protokoll<T, N>::durchschnitt() const {
    return 0.0; // TODO
}

#endif
