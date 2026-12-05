#ifndef REIHE_H
#define REIHE_H

#include <cstddef>
#include <stdexcept>
#include <utility>

// Sequenziell gespeicherte Liste mit dynamischer Groessenanpassung (wie Sequence im Skript 7.3)
template <typename T>
class Reihe {
public:
    explicit Reihe(std::size_t kapazitaet = 1); // kapazitaet > 0
    Reihe(const Reihe& andere);
    Reihe& operator=(const Reihe& andere);
    ~Reihe();
    std::size_t size() const;
    std::size_t capacity() const;
    bool is_empty() const;
    T& operator[](std::size_t pos);
    const T& operator[](std::size_t pos) const;
    void push_back(const T& element);
    void insert(std::size_t pos, const T& element); // pos <= size(), sonst runtime_error
    void remove(std::size_t pos);                   // pos < size(), sonst runtime_error
    std::size_t remove_alle(const T& wert);         // Anzahl der entfernten Elemente
    std::size_t index_von(const T& wert) const;     // erstes Vorkommen, sonst size()

private:
    void recap(std::size_t neue_kapazitaet);
    void grow_on_demand();
    T* _daten;
    std::size_t _kapazitaet;
    std::size_t _anzahl;
};

template <typename T>
Reihe<T>::Reihe(std::size_t kapazitaet)
    : _daten{new T[kapazitaet]}, _kapazitaet{kapazitaet}, _anzahl{0} {
}

template <typename T>
Reihe<T>::Reihe(const Reihe& andere)
    : _daten{new T[andere._kapazitaet]}, _kapazitaet{andere._kapazitaet}, _anzahl{andere._anzahl} {
    for (std::size_t i = 0; i < _anzahl; i += 1) {
        _daten[i] = andere._daten[i];
    }
}

template <typename T>
Reihe<T>& Reihe<T>::operator=(const Reihe& andere) {
    Reihe kopie{andere};
    std::swap(_daten, kopie._daten);
    std::swap(_kapazitaet, kopie._kapazitaet);
    std::swap(_anzahl, kopie._anzahl);
    return *this;
}

template <typename T>
Reihe<T>::~Reihe() {
    delete[] _daten;
}

template <typename T>
std::size_t Reihe<T>::size() const {
    return _anzahl;
}

template <typename T>
std::size_t Reihe<T>::capacity() const {
    return _kapazitaet;
}

template <typename T>
bool Reihe<T>::is_empty() const {
    return _anzahl == 0;
}

template <typename T>
T& Reihe<T>::operator[](std::size_t pos) {
    if (pos >= _anzahl) {
        throw std::runtime_error("Reihe::operator[]: pos ungueltig");
    }
    return _daten[pos];
}

template <typename T>
const T& Reihe<T>::operator[](std::size_t pos) const {
    if (pos >= _anzahl) {
        throw std::runtime_error("Reihe::operator[]: pos ungueltig");
    }
    return _daten[pos];
}

template <typename T>
void Reihe<T>::push_back(const T& element) {
    insert(_anzahl, element);
}

template <typename T>
void Reihe<T>::recap(std::size_t neue_kapazitaet) {
    T* neu = new T[neue_kapazitaet];
    for (std::size_t i = 0; i < _anzahl && i < neue_kapazitaet; i += 1) {
        neu[i] = _daten[i];
    }
    delete[] _daten;
    _daten = neu;
    _kapazitaet = neue_kapazitaet;
    if (_anzahl > _kapazitaet) {
        _anzahl = _kapazitaet;
    }
}

template <typename T>
void Reihe<T>::grow_on_demand() {
    if (_anzahl == _kapazitaet) {
        recap(_kapazitaet * 2);
    }
}

template <typename T>
void Reihe<T>::insert(std::size_t pos, const T& element) {
    if (pos > _anzahl) { // Einfuegen direkt hinter dem letzten Element ist erlaubt
        throw std::runtime_error("Reihe::insert: pos ungueltig");
    }
    grow_on_demand();
    // von hinten nach vorne schieben, sonst ueberschreibt man noch Benoetigtes
    for (std::size_t i = _anzahl; i > pos; i -= 1) {
        _daten[i] = _daten[i - 1];
    }
    _daten[pos] = element;
    _anzahl += 1;
}

template <typename T>
void Reihe<T>::remove(std::size_t pos) {
    if (pos >= _anzahl) {
        throw std::runtime_error("Reihe::remove: pos ungueltig");
    }
    // von vorne nach hinten nachruecken; i + 1 < _anzahl haelt den Zugriff im Feld
    for (std::size_t i = pos; i + 1 < _anzahl; i += 1) {
        _daten[i] = _daten[i + 1];
    }
    _anzahl -= 1;
}

template <typename T>
std::size_t Reihe<T>::remove_alle(const T& wert) {
    std::size_t entfernt = 0;
    std::size_t i = 0;
    while (i < _anzahl) {
        if (_daten[i] == wert) {
            remove(i); // nicht weiterzaehlen: an Stelle i steht jetzt das naechste Element
            entfernt += 1;
        } else {
            i += 1;
        }
    }
    return entfernt;
}

template <typename T>
std::size_t Reihe<T>::index_von(const T& wert) const {
    for (std::size_t i = 0; i < _anzahl; i += 1) {
        if (_daten[i] == wert) {
            return i;
        }
    }
    return _anzahl;
}

#endif
