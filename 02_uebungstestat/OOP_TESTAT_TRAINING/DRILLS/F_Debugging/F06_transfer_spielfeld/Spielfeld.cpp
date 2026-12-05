#include "Spielfeld.h"

bool Spielfeld::setze(int x, int y, const Figur* figur) {
    (void)x;
    (void)y;
    (void)figur;
    return false; // TODO
}

bool Spielfeld::bewege(int von_x, int von_y, int nach_x, int nach_y) {
    (void)von_x;
    (void)von_y;
    (void)nach_x;
    (void)nach_y;
    return false; // TODO
}

char Spielfeld::symbol_an(int x, int y) const {
    (void)x;
    (void)y;
    return '?'; // TODO
}

std::string Spielfeld::zeile_als_text(int y) const {
    (void)y;
    return ""; // TODO
}
