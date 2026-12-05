#ifndef VORHERSAGE_H
#define VORHERSAGE_H

#include <string>
#include <vector>

const std::vector<std::string> VORHERSAGE{
    "[Bericht|-]",             // 1
    "[Woche|-]",               // 2 kopf virtuell -> Wochenbericht::kopf
    "Monat:[Woche|30 Tage]",   // 3 Monatsbericht::erstelle, darin virtuelle Aufrufe
    "[Woche|30 Tage]",         // 4 erstelle nicht virtuell -> Bericht::erstelle,
                               //   aber kopf/inhalt virtuell -> echter Typ Monatsbericht
    "[Woche|30 Tage]",         // 5 statischer Typ Wochenbericht -> geerbtes Bericht::erstelle
    "Woche",                   // 6 qualifiziert, keine Polymorphie
};

#endif
