#ifndef MESSKETTE_H
#define MESSKETTE_H

#include <cstddef>
#include <string>

class Messkette {
public:
    Messkette(std::size_t anzahl, double startwert);
    Messkette(const Messkette&) = delete;
    Messkette& operator=(const Messkette&) = delete;
    ~Messkette();
    std::size_t anzahl() const;
    double wert(std::size_t index) const;
    void setze(std::size_t index, double wert);
    double mittelwert() const;
    double spanne() const; // groesster minus kleinster Wert

private:
    double* _werte;
    std::size_t _anzahl;
};

class Verlauf : public Messkette {
public:
    Verlauf(std::size_t anzahl, double startwert, const std::string& einheit);
    std::string einheit() const;
    std::string beschreibung() const; // "3 Werte in mbar"

private:
    std::string _einheit;
};

#endif
