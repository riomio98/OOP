#include "Warteschlange.h"

#ifndef WARTESCHLANGE_CPP
#define WARTESCHLANGE_CPP

#include <stdexcept>
#include <utility>

// Hier nur Template-Code! Kein using namespace, keine normalen Funktionen.

template <typename T>
Warteschlange<T>::Warteschlange() : _anfang{nullptr}, _ende{nullptr}, _anzahl{0} {
}

template <typename T>
Warteschlange<T>::Warteschlange(const Warteschlange& andere)
    : _anfang{nullptr}, _ende{nullptr}, _anzahl{0} {
    (void)andere; // TODO
}

template <typename T>
Warteschlange<T>& Warteschlange<T>::operator=(const Warteschlange& andere) {
    (void)andere; // TODO
    return *this;
}

template <typename T>
Warteschlange<T>::~Warteschlange() {
    // TODO
}

template <typename T>
void Warteschlange<T>::enter(const T& wert) {
    (void)wert; // TODO
}

template <typename T>
T Warteschlange<T>::leave() {
    return T{}; // TODO
}

template <typename T>
const T& Warteschlange<T>::front() const {
    static T platzhalter{}; // TODO: entfernen
    return platzhalter;
}

template <typename T>
std::size_t Warteschlange<T>::size() const {
    return 0; // TODO
}

template <typename T>
bool Warteschlange<T>::is_empty() const {
    return true; // TODO
}

template <typename T>
typename Warteschlange<T>::iterator& Warteschlange<T>::iterator::operator++() {
    return *this; // TODO
}

template <typename T>
T& Warteschlange<T>::iterator::operator*() {
    return _knoten->wert; // TODO pruefen
}

template <typename T>
bool Warteschlange<T>::iterator::operator!=(iterator anderer) {
    (void)anderer;
    return false; // TODO
}

template <typename T>
typename Warteschlange<T>::iterator Warteschlange<T>::begin() {
    return iterator(nullptr); // TODO
}

template <typename T>
typename Warteschlange<T>::iterator Warteschlange<T>::end() {
    return iterator(nullptr); // TODO
}

#endif /* WARTESCHLANGE_CPP */
