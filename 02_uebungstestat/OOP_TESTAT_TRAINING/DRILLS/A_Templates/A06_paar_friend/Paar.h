#ifndef PAAR_H
#define PAAR_H

#include <ostream>

template <typename T1, typename T2>
class Paar {
public:
    Paar(const T1& erstes, const T2& zweites) {
        // TODO: Initialisierungsliste statt Rumpf
        (void)erstes;
        (void)zweites;
    }
    const T1& erstes() const {
        return _erstes;
    }
    const T2& zweites() const {
        return _zweites;
    }
    Paar mit_erstem(const T1& neu) const {
        (void)neu;
        return *this; // TODO
    }
    bool operator==(const Paar& anderes) const {
        (void)anderes;
        return false; // TODO
    }
    // TODO: friend operator<< hier, Format "(erstes, zweites)"

private:
    T1 _erstes;
    T2 _zweites;
};

// TODO: operator!= als freies Funktions-Template ueber ==

#endif
