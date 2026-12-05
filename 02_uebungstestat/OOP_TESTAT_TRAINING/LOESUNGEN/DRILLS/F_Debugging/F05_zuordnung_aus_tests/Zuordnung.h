#ifndef ZUORDNUNG_H
#define ZUORDNUNG_H

#include <cstddef>
#include <stdexcept>
#include <vector>

template <typename K, typename V>
class Zuordnung {
public:
    void setze(const K& schluessel, const V& wert) {
        std::size_t pos = suche(schluessel);
        if (pos < _schluessel.size()) {
            _werte[pos] = wert; // ueberschreiben
        } else {
            _schluessel.push_back(schluessel);
            _werte.push_back(wert);
        }
    }
    const V& hole(const K& schluessel) const {
        std::size_t pos = suche(schluessel);
        if (pos == _schluessel.size()) {
            throw std::runtime_error("Zuordnung: Schluessel fehlt");
        }
        return _werte[pos];
    }
    V& operator[](const K& schluessel) { // legt bei Bedarf V{} an
        std::size_t pos = suche(schluessel);
        if (pos == _schluessel.size()) {
            _schluessel.push_back(schluessel);
            _werte.push_back(V{});
        }
        return _werte[pos];
    }
    bool enthaelt(const K& schluessel) const {
        return suche(schluessel) < _schluessel.size();
    }
    std::size_t size() const {
        return _schluessel.size();
    }
    bool entferne(const K& schluessel) {
        std::size_t pos = suche(schluessel);
        if (pos == _schluessel.size()) {
            return false;
        }
        _schluessel.erase(_schluessel.begin() + pos);
        _werte.erase(_werte.begin() + pos);
        return true;
    }
    std::vector<K> schluessel() const {
        return _schluessel;
    }

private:
    std::size_t suche(const K& schluessel) const { // Index oder size()
        for (std::size_t i = 0; i < _schluessel.size(); i += 1) {
            if (_schluessel[i] == schluessel) {
                return i;
            }
        }
        return _schluessel.size();
    }
    std::vector<K> _schluessel;
    std::vector<V> _werte;
};

#endif
