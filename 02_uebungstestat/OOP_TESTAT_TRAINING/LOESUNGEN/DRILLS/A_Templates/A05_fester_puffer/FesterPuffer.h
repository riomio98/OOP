#ifndef FESTER_PUFFER_H
#define FESTER_PUFFER_H

#include <cstddef>
#include <stdexcept>

template <typename T, std::size_t N>
class FesterPuffer {
public:
    FesterPuffer() : _anzahl{0} {
    }
    std::size_t size() const {
        return _anzahl;
    }
    std::size_t capacity() const {
        return N;
    }
    bool ist_voll() const {
        return _anzahl == N;
    }
    void push_back(const T& element) {
        if (ist_voll()) {
            throw std::runtime_error("FesterPuffer: voll");
        }
        _elemente[_anzahl] = element;
        _anzahl += 1;
    }
    void entferne_letztes() {
        if (_anzahl == 0) {
            throw std::runtime_error("FesterPuffer: leer");
        }
        _anzahl -= 1;
    }
    T& operator[](std::size_t index) {
        if (index >= _anzahl) {
            throw std::runtime_error("FesterPuffer: Index ungueltig");
        }
        return _elemente[index];
    }
    const T& operator[](std::size_t index) const {
        if (index >= _anzahl) {
            throw std::runtime_error("FesterPuffer: Index ungueltig");
        }
        return _elemente[index];
    }

private:
    T _elemente[N];
    std::size_t _anzahl;
};

#endif
