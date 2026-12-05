#ifndef VORLAGEN_H
#define VORLAGEN_H

// NICHT AENDERN
template <typename T>
T groesser(T a, T b) {
    return (a < b) ? b : a;
}

template <typename T, typename W>
T verrechne(T basis, W wert) {
    basis += wert;
    return basis;
}

#endif
