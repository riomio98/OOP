#ifndef PERSONALABTEILUNG_H
#define PERSONALABTEILUNG_H

#include <cstddef>
#include <string>
#include <vector>

#include "Mitarbeiter.h"

// Die Personalabteilung BESITZT ihre Mitarbeiter-Objekte (sie wurden mit new angelegt).
class Personalabteilung {
public:
    Personalabteilung();
    Personalabteilung(const Personalabteilung&) = delete;
    Personalabteilung& operator=(const Personalabteilung&) = delete;
    ~Personalabteilung();                       // gibt alle Mitarbeiter frei

    // uebernimmt den Besitz. Gibt es den Namen schon: Objekt freigeben und
    // std::runtime_error("Personal: Name doppelt") werfen
    void einstellen(Mitarbeiter* mitarbeiter);

    // ersten Mitarbeiter mit diesem Namen freigeben und entfernen; true, wenn gefunden
    bool entlassen(const std::string& name);

    std::size_t anzahl() const;

    // Summe aller Monatsgehaelter im angegebenen Jahr
    double lohnkosten(int jahr) const;

    // Mitarbeiter mit dem fruehesten Eintrittsjahr (bei Gleichstand der zuerst eingestellte),
    // nullptr, wenn niemand da ist
    const Mitarbeiter* dienstaeltester() const;

    // befoerdert alle Angestellten (auch Manager, keine Werkstudenten) um eine Stufe
    // und gibt zurueck, wie viele tatsaechlich befoerdert wurden
    int befoerdere_alle_angestellten();

private:
    std::vector<Mitarbeiter*> _mitarbeiter;
};

// Funktions-Template: Zeiger auf den mit dem hoechsten Monatsgehalt im Jahr (bei Gleichstand
// den ersten), nullptr bei leerem Vektor. Funktioniert fuer Mitarbeiter*, Manager*, ...
template <typename T>
T* hoechstes_gehalt(const std::vector<T*>& liste, int jahr);

#include "auswertung.inc"   // Template-Rumpf (Datei auswertung.inc bearbeiten)

#endif
