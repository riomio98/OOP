#ifndef VORHERSAGE_H
#define VORHERSAGE_H

#include <string>
#include <vector>

const std::vector<std::string> VORHERSAGE{
    "C::f", // 1 f virtuell, Objekt ist C
    "A::g", // 2 g nicht virtuell, Zeiger ist A*
    "C::h", // 3 h virtuell, Objekt ist C
    "B::g", // 4 g nicht virtuell, Zeiger ist B*
    "C::h", // 5 h virtuell (von A geerbt), Objekt ist C
    "A::h", // 6 Objekt b ist B, B redefiniert h nicht -> A::h
    "A::f", // 7 a ist eine Kopie des A-Teils (Slicing)
    "A::f", // 8 qualifizierter Aufruf schaltet die Polymorphie ab
};

#endif
