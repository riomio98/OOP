#ifndef ZAEHLER_H
#define ZAEHLER_H

#include <cstddef>
#include <string>
#include <vector>

// Zaehlt, wie oft ein Wert erfasst wurde. T braucht ==.
template <typename T>
class Zaehler {
public:
    void erfasse(const T& wert);
    std::size_t anzahl(const T& wert) const;
    std::size_t verschiedene() const;

private:
    std::vector<T> _werte;
    std::vector<std::size_t> _anzahlen; // _anzahlen[i] gehoert zu _werte[i]
};

std::string zaehler_version();

#endif
