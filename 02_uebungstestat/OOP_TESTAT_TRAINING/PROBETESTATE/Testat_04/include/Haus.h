#ifndef HAUS_H
#define HAUS_H

#include <cstddef>
#include <string>
#include <vector>

#include "Geraete.h"
#include "Protokoll.h"

class Haus {
public:
    Haus();
    Haus(const Haus&) = delete;
    Haus& operator=(const Haus&) = delete;
    ~Haus();                                    // gibt alle Geraete frei
    // Haus uebernimmt den Besitz. Gibt es den Namen schon: Geraet freigeben und
    // runtime_error("Haus: Name doppelt") werfen.
    void hinzufuegen(Geraet* geraet);
    std::size_t anzahl() const;
    double gesamtverbrauch() const;
    Geraet* finde(const std::string& name) const; // nullptr, wenn nicht vorhanden
    void alles_aus();
    void protokolliere();                       // aktuellen Gesamtverbrauch eintragen
    const Protokoll<double, 5>& verlauf() const;

private:
    std::vector<Geraet*> _geraete;
    Protokoll<double, 5> _verlauf;
};

#endif
