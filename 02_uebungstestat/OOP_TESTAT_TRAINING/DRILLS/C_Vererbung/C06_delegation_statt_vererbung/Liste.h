#ifndef LISTE_H
#define LISTE_H

#include <cstddef>
#include <stdexcept>
#include <vector>

// Fertige Liste (NICHT AENDERN): Einfuegen/Loeschen an beliebiger Stelle
template <typename T>
class Liste {
public:
    std::size_t size() const {
        return _elemente.size();
    }
    bool is_empty() const {
        return _elemente.empty();
    }
    void insert(std::size_t pos, const T& element) {
        if (pos > _elemente.size()) {
            throw std::runtime_error("Liste: pos ungueltig");
        }
        _elemente.insert(_elemente.begin() + pos, element);
    }
    void remove(std::size_t pos) {
        if (pos >= _elemente.size()) {
            throw std::runtime_error("Liste: pos ungueltig");
        }
        _elemente.erase(_elemente.begin() + pos);
    }
    const T& operator[](std::size_t pos) const {
        return _elemente.at(pos);
    }

private:
    std::vector<T> _elemente;
};

#endif
