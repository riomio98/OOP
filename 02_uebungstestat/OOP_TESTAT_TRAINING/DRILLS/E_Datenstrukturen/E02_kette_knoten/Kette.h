#ifndef KETTE_H
#define KETTE_H

#include <cstddef>
#include <stdexcept>
#include <utility>

// Einfach verkettete Liste mit Zeiger auf ersten und letzten Knoten
template <typename T>
class Kette {
private:
    struct Knoten {
        T wert;
        Knoten* naechster;
    };

public:
    Kette();

    Kette(const Kette&) = delete;
    Kette& operator=(const Kette&) = delete;
    ~Kette();
    void push_front(const T& wert);
    void push_back(const T& wert);
    T pop_front();          // wirft runtime_error("Kette: leer")
    const T& front() const; // wirft runtime_error("Kette: leer")
    std::size_t size() const;
    bool is_empty() const;
    bool enthaelt(const T& wert) const;

private:
    Knoten* _kopf;
    Knoten* _ende;
    std::size_t _anzahl;
};

template <typename T>
Kette<T>::Kette() : _kopf{nullptr}, _ende{nullptr}, _anzahl{0} {
}

template <typename T>
Kette<T>::~Kette() {
    // TODO
}

template <typename T>
void Kette<T>::push_front(const T& wert) {
    (void)wert; // TODO
}

template <typename T>
void Kette<T>::push_back(const T& wert) {
    (void)wert; // TODO
}

template <typename T>
T Kette<T>::pop_front() {
    return T{}; // TODO
}

template <typename T>
const T& Kette<T>::front() const {
    static T platzhalter{}; // TODO: entfernen
    return platzhalter;
}

template <typename T>
std::size_t Kette<T>::size() const {
    return 0; // TODO
}

template <typename T>
bool Kette<T>::is_empty() const {
    return true; // TODO
}

template <typename T>
bool Kette<T>::enthaelt(const T& wert) const {
    (void)wert;
    return false; // TODO
}

#endif
