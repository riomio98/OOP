#ifndef SPIELFELD_H
#define SPIELFELD_H

#include <string>

#include "Figuren.h"
#include "Raster.h"

// Die Figuren gehoeren dem Aufrufer; das Spielfeld merkt sich nur Zeiger.
class Spielfeld {
public:
    // false, wenn ausserhalb oder schon belegt
    bool setze(int x, int y, const Figur* figur);
    // false, wenn Start leer, Ziel ausserhalb oder belegt, oder Zug fuer die Figur nicht erlaubt
    bool bewege(int von_x, int von_y, int nach_x, int nach_y);
    // Symbol der Figur oder '.' fuer leer; ausserhalb: runtime_error vom Raster
    char symbol_an(int x, int y) const;
    // die 8 Symbole einer Zeile, z. B. "..T....."
    std::string zeile_als_text(int y) const;

private:
    Raster<const Figur*, 8, 8> _brett;
};

#endif
