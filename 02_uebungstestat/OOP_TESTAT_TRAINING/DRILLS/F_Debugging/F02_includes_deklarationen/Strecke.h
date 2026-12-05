#ifndef STRECKE_H
#define STRECKE_H

#include "Punkt.h"

class Strecke {
public:
    Strecke(Punkt start, Punkt ende);
    double laenge() const;

private:
    Punkt _start;
    Punkt _ende;
};

#endif
