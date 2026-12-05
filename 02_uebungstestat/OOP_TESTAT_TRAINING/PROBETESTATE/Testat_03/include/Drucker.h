#ifndef DRUCKER_H
#define DRUCKER_H

#include <cstddef>
#include <string>

#include "Auftrag.h"
#include "Warteschlange.h"

// Der Drucker BESITZT die Auftraege nicht.
class Drucker {
public:
    Drucker();
    void einreihen(Auftrag* auftrag);
    std::size_t wartende_auftraege() const;
    int wartende_seiten();                      // Summe ueber alle wartenden Auftraege
    Auftrag* drucke_naechsten();                // aeltester Auftrag oder nullptr; zaehlt Seiten
    int gedruckte_seiten() const;               // Summe aller bisher gedruckten Seiten
    double offene_kosten_von(const std::string& besitzer); // nur wartende Auftraege

private:
    Warteschlange<Auftrag*> _schlange;
    int _gedruckte_seiten;
};

#endif
