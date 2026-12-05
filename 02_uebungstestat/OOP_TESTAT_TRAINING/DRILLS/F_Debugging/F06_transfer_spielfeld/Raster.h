#ifndef RASTER_H
#define RASTER_H

#include <stdexcept>

// Zweidimensionales Raster fester Groesse, intern ein eindimensionales Feld
template <typename T, int BREITE, int HOEHE>
class Raster {
public:
    Raster() : _zellen{} { // alle Zellen wertinitialisiert (Zeiger: nullptr)
    }
    bool innerhalb(int x, int y) const {
        (void)x;
        (void)y;
        return false; // TODO
    }
    T& feld(int x, int y) {
        return _zellen[0]; // TODO
    }
    const T& feld(int x, int y) const {
        return _zellen[0]; // TODO
    }

private:
    T _zellen[BREITE * HOEHE];
};

#endif
