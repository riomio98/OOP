#ifndef VORHERSAGE_H
#define VORHERSAGE_H

#include <string>

// 1: Basis-Member, Basis-Rumpf, eigene Member in DEKLARATIONSreihenfolge, eigener Rumpf;
//    Abbau exakt umgekehrt.
const std::string VORHERSAGE_1 =
    "+Teil(basisteil) +Basis +Teil(zweites) +Teil(erstes) +Abgeleitet "
    "-Abgeleitet -Teil(erstes) -Teil(zweites) -Basis -Teil(basisteil) ";
// 2: wie 1, weil der Destruktor von Basis virtual ist
const std::string VORHERSAGE_2 = VORHERSAGE_1;
// 3: zwei Elemente, Aufbau vorn nach hinten, Abbau hinten nach vorn
const std::string VORHERSAGE_3 =
    "+Teil(basisteil) +Basis +Teil(basisteil) +Basis "
    "-Basis -Teil(basisteil) -Basis -Teil(basisteil) ";
// 4: die Kopie fuer den Parameter entsteht mit dem impliziten Kopierkonstruktor
//    (protokolliert nichts!), wird aber beim Verlassen von nimm zerstoert.
const std::string VORHERSAGE_4 = "+Teil(x) -Teil(x) -Teil(x) ";

#endif
