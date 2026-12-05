#ifndef VORHERSAGE_H
#define VORHERSAGE_H

#include <string>

const std::string VORHERSAGE_1 = "Waldi:#";   // Kopie des Basisteils (Slicing)
const std::string VORHERSAGE_2 = "Waldi:wau"; // Referenz aufs Original
const std::string VORHERSAGE_3 = "Mimmi:miau";// Zeiger aufs Original
const std::string VORHERSAGE_4 = "#";         // Wertparameter = Kopie des Basisteils
const std::string VORHERSAGE_5 = "#|#";       // vector<Haustier> speichert Kopien
const std::string VORHERSAGE_6 = "wau|miau";  // vector<Haustier*> zeigt auf Originale
const std::string VORHERSAGE_7 = "Mimmi:#";   // Zuweisung kopiert nur den Namen

#endif
