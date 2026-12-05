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
Messreihe<T>::Messreihe() : _werte{new T[4]}, _kapazitaet{4}, _anzahl{0} {
}

template <typename T>
Messreihe<T>::Messreihe(const Messreihe& andere)
    : _werte{new T[andere._kapazitaet]}, _kapazitaet{andere._kapazitaet}, _anzahl{andere._anzahl} {
    for (std::size_t i = 0; i < _anzahl; i += 1) {
        _werte[i] = andere._werte[i];
    }
}

template <typename T>
Messreihe<T>& Messreihe<T>::operator=(const Messreihe& andere) {
    Messreihe kopie{andere};
    std::swap(_werte, kopie._werte);
    std::swap(_kapazitaet, kopie._kapazitaet);
    std::swap(_anzahl, kopie._anzahl);
    return *this;
}

template <typename T>
Messreihe<T>::~Messreihe() {
    delete[] _werte;
}

template <typename T>
void Messreihe<T>::hinzufuegen(const T& wert) {
    if (_anzahl == _kapazitaet) {
        std::size_t neue_kapazitaet = _kapazitaet * 2;
        T* neu = new T[neue_kapazitaet];
        for (std::size_t i = 0; i < _anzahl; i += 1) {
            neu[i] = _werte[i];
        }
        delete[] _werte;
        _werte = neu;
        _kapazitaet = neue_kapazitaet;
    }
    _werte[_anzahl] = wert;
    _anzahl += 1;
}

template <typename T>
std::size_t Messreihe<T>::anzahl() const {
    return _anzahl;
}

template <typename T>
std::size_t Messreihe<T>::kapazitaet() const {
    return _kapazitaet;
}

template <typename T>
const T& Messreihe<T>::operator[](std::size_t index) const {
    if (index >= _anzahl) {
        throw std::runtime_error("Messreihe: Index");
    }
    return _werte[index];
}

template <typename T>
T Messreihe<T>::maximum() const {
    if (_anzahl == 0) {
        throw std::runtime_error("Messreihe: leer");
    }
    T groesster = _werte[0];
    for (std::size_t i = 1; i < _anzahl; i += 1) {
        if (groesster < _werte[i]) {
            groesster = _werte[i];
        }
    }
    return groesster;
}

template <typename T>
double Messreihe<T>::mittelwert() const {
    if (_anzahl == 0) {
        throw std::runtime_error("Messreihe: leer");
    }
    double summe = 0.0;
    for (std::size_t i = 0; i < _anzahl; i += 1) {
        summe += _werte[i];
    }
    return summe / _anzahl;
}

#endif
