#ifndef PUNKT_H
#define PUNKT_H

// Fehler 1: ohne Include-Guard wird Punkt doppelt definiert,
// sobald Punkt.h direkt und ueber Strecke.h inkludiert wird
struct Punkt {
    double x;
    double y;
};

#endif
