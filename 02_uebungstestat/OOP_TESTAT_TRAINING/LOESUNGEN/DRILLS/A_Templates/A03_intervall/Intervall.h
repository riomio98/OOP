#ifndef INTERVALL_H
#define INTERVALL_H

#include <stdexcept>

template <typename T>
class Intervall {
public:
    Intervall(const T& von, const T& bis);
    const T& von() const;
    const T& bis() const;
    bool enthaelt(const T& wert) const;
    bool ueberlappt(const Intervall& anderes) const;
    Intervall huelle(const Intervall& anderes) const;
    T laenge() const;

private:
    T _von;
    T _bis;
};

template <typename T>
Intervall<T>::Intervall(const T& von, const T& bis) : _von{von}, _bis{bis} {
    if (bis < von) {
        throw std::runtime_error("Intervall: bis < von");
    }
}

template <typename T>
const T& Intervall<T>::von() const {
    return _von;
}

template <typename T>
const T& Intervall<T>::bis() const {
    return _bis;
}

template <typename T>
bool Intervall<T>::enthaelt(const T& wert) const {
    return !(wert < _von) && !(_bis < wert);
}

template <typename T>
bool Intervall<T>::ueberlappt(const Intervall& anderes) const {
    // kein Ueberlapp genau dann, wenn eines komplett links vom anderen liegt
    return !(_bis < anderes._von) && !(anderes._bis < _von);
}

// Rueckgabetyp ausserhalb der Klasse: <T> ist Pflicht
template <typename T>
Intervall<T> Intervall<T>::huelle(const Intervall& anderes) const {
    const T& neues_von = (anderes._von < _von) ? anderes._von : _von;
    const T& neues_bis = (_bis < anderes._bis) ? anderes._bis : _bis;
    return Intervall<T>{neues_von, neues_bis};
}

template <typename T>
T Intervall<T>::laenge() const {
    return _bis - _von;
}

#endif
