#ifndef FAHRZEUG_H
#define FAHRZEUG_H

#include <string>

class Fahrzeug {
public:
    // wirft std::runtime_error("Fahrzeug: Baujahr ungueltig") bei baujahr < 1886
    Fahrzeug(const std::string& kennzeichen, int baujahr);
    std::string kennzeichen() const;
    int baujahr() const;
    int alter(int aktuelles_jahr) const;
    std::string info() const; // Format: "MA-XY 123 (2015)"

private:
    std::string _kennzeichen;
    int _baujahr;
};

class PKW : public Fahrzeug {
public:
    PKW(const std::string& kennzeichen, int baujahr, int sitze);
    int sitze() const;
    std::string info() const; // Fahrzeug::info() + ", 5 Sitze"

private:
    int _sitze;
};

class LKW : public Fahrzeug {
public:
    LKW(const std::string& kennzeichen, int baujahr, int nutzlast_kg);
    int nutzlast_kg() const;
    bool mautpflichtig() const; // ab 3500 kg Nutzlast (einschliesslich)
    std::string info() const;   // Fahrzeug::info() + ", 7500 kg Nutzlast"

private:
    int _nutzlast_kg;
};

#endif
