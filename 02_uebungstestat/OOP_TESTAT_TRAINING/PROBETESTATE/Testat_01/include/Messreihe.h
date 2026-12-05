#ifndef MESSREIHE_H
#define MESSREIHE_H

#include <cstddef>
#include <stdexcept>
#include <utility>

// Dynamisch wachsende Reihe von Messwerten (Kapazitaet verdoppelt sich bei Bedarf)
template <typename T>
class Messreihe {
public:
    Messreihe();                                  // leer, Kapazitaet 4
    Messreihe(const Messreihe& andere);
    Messreihe& operator=(const Messreihe& andere);
    ~Messreihe();
    void hinzufuegen(const T& wert);              // hinten anfuegen, bei Bedarf wachsen
    std::size_t anzahl() const;
    std::size_t kapazitaet() const;
    const T& operator[](std::size_t index) const; // runtime_error("Messreihe: Index")
    T maximum() const;                            // runtime_error("Messreihe: leer"), verlangt <
    double mittelwert() const;                    // runtime_error("Messreihe: leer")

private:
    T* _werte;
    std::size_t _kapazitaet;
    std::size_t _anzahl;
};

// ======== Implementierung: ab hier ergaenzen ========

template <typename T>
Messreihe<T>::Messreihe() : _werte{nullptr}, _kapazitaet{0}, _anzahl{0} {
    // TODO
}

template <typename T>
Messreihe<T>::Messreihe(const Messreihe& andere) : _werte{nullptr}, _kapazitaet{0}, _anzahl{0} {
    (void)andere; // TODO
}

template <typename T>
Messreihe<T>& Messreihe<T>::operator=(const Messreihe& andere) {
    (void)andere; // TODO
    return *this;
}

template <typename T>
Messreihe<T>::~Messreihe() {
    delete[] _werte;
}

template <typename T>
void Messreihe<T>::hinzufuegen(const T& wert) {
    (void)wert; // TODO
}

template <typename T>
std::size_t Messreihe<T>::anzahl() const {
    return 0; // TODO
}

template <typename T>
std::size_t Messreihe<T>::kapazitaet() const {
    return 0; // TODO
}

template <typename T>
const T& Messreihe<T>::operator[](std::size_t index) const {
    (void)index;
    static T platzhalter{}; // TODO: entfernen
    return platzhalter;
}

template <typename T>
T Messreihe<T>::maximum() const {
    return T{}; // TODO
}

template <typename T>
double Messreihe<T>::mittelwert() const {
    return 0.0; // TODO
}

#endif
