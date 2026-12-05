#ifndef RASTER_H
#define RASTER_H

#include <stdexcept>

template <typename T, int BREITE, int HOEHE>
class Raster {
public:
    Raster() : _zellen{} {
    }
    bool innerhalb(int x, int y) const {
        return x >= 0 && x < BREITE && y >= 0 && y < HOEHE;
    }
    T& feld(int x, int y) {
        if (!innerhalb(x, y)) {
            throw std::runtime_error("Raster: ausserhalb");
        }
        return _zellen[y * BREITE + x]; // Zeile y beginnt bei y * BREITE
    }
    const T& feld(int x, int y) const {
        if (!innerhalb(x, y)) {
            throw std::runtime_error("Raster: ausserhalb");
        }
        return _zellen[y * BREITE + x];
    }

private:
    T _zellen[BREITE * HOEHE];
};

#endif
