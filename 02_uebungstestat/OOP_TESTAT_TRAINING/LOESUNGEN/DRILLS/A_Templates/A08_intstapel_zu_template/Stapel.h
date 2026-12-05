#ifndef STAPEL_H
#define STAPEL_H

#include <cstddef>
#include <stdexcept>
#include <utility>

template <typename T>
class Stapel {
public:
    explicit Stapel(std::size_t kapazitaet);
    Stapel(const Stapel& anderer);
    Stapel& operator=(const Stapel& anderer);
    ~Stapel();
    void push(const T& wert); // T per const& statt per Wert
    T pop();
    T top() const;
    std::size_t size() const;
    bool is_empty() const;

private:
    T* _werte;
    std::size_t _kapazitaet;
    std::size_t _anzahl;
};

template <typename T>
Stapel<T>::Stapel(std::size_t kapazitaet)
    : _werte{new T[kapazitaet]}, _kapazitaet{kapazitaet}, _anzahl{0} {
}

template <typename T>
Stapel<T>::Stapel(const Stapel& anderer)
    : _werte{new T[anderer._kapazitaet]}, _kapazitaet{anderer._kapazitaet},
      _anzahl{anderer._anzahl} {
    for (std::size_t i = 0; i < _anzahl; i += 1) {
        _werte[i] = anderer._werte[i]; // Zuweisung fuer T noetig
    }
}

template <typename T>
Stapel<T>& Stapel<T>::operator=(const Stapel& anderer) {
    Stapel kopie{anderer};
    std::swap(_werte, kopie._werte);
    std::swap(_kapazitaet, kopie._kapazitaet);
    std::swap(_anzahl, kopie._anzahl);
    return *this;
}

template <typename T>
Stapel<T>::~Stapel() {
    delete[] _werte;
}

template <typename T>
void Stapel<T>::push(const T& wert) {
    if (_anzahl == _kapazitaet) {
        throw std::runtime_error("Stapel: voll");
    }
    _werte[_anzahl] = wert;
    _anzahl += 1;
}

template <typename T>
T Stapel<T>::pop() {
    T oben = top();
    _anzahl -= 1;
    return oben;
}

template <typename T>
T Stapel<T>::top() const {
    if (_anzahl == 0) {
        throw std::runtime_error("Stapel: leer");
    }
    return _werte[_anzahl - 1];
}

template <typename T>
std::size_t Stapel<T>::size() const {
    return _anzahl;
}

template <typename T>
bool Stapel<T>::is_empty() const {
    return _anzahl == 0;
}

#endif
