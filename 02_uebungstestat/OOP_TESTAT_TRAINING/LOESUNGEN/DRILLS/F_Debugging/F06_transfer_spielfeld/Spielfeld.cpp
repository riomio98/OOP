#include "Spielfeld.h"

bool Spielfeld::setze(int x, int y, const Figur* figur) {
    if (!_brett.innerhalb(x, y) || _brett.feld(x, y) != nullptr) {
        return false;
    }
    _brett.feld(x, y) = figur;
    return true;
}

bool Spielfeld::bewege(int von_x, int von_y, int nach_x, int nach_y) {
    if (!_brett.innerhalb(von_x, von_y) || !_brett.innerhalb(nach_x, nach_y)) {
        return false;
    }
    const Figur* figur = _brett.feld(von_x, von_y);
    if (figur == nullptr || _brett.feld(nach_x, nach_y) != nullptr) {
        return false;
    }
    if (!figur->zug_erlaubt(nach_x - von_x, nach_y - von_y)) { // polymorph
        return false;
    }
    _brett.feld(nach_x, nach_y) = figur;
    _brett.feld(von_x, von_y) = nullptr;
    return true;
}

char Spielfeld::symbol_an(int x, int y) const {
    const Figur* figur = _brett.feld(x, y);
    return figur == nullptr ? '.' : figur->symbol();
}

std::string Spielfeld::zeile_als_text(int y) const {
    std::string zeile;
    for (int x = 0; x < 8; x += 1) {
        zeile += symbol_an(x, y);
    }
    return zeile;
}
