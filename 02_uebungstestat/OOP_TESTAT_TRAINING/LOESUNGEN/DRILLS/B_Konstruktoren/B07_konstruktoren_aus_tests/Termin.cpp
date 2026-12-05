#include "Termin.h"

#include <stdexcept>

Zeitpunkt::Zeitpunkt(int stunde, int minute) : _stunde{stunde}, _minute{minute} {
    if (stunde < 0 || stunde > 23 || minute < 0 || minute > 59) {
        throw std::runtime_error("Zeitpunkt: ungueltig");
    }
}

int Zeitpunkt::stunde() const {
    return _stunde;
}

int Zeitpunkt::minute() const {
    return _minute;
}

Zeitpunkt Zeitpunkt::plus_minuten(int minuten) const {
    const int minuten_pro_tag = 24 * 60;
    int gesamt = (_stunde * 60 + _minute + minuten) % minuten_pro_tag;
    if (gesamt < 0) {
        gesamt += minuten_pro_tag;
    }
    return Zeitpunkt{gesamt / 60, gesamt % 60};
}

namespace {
std::string zweistellig(int zahl) {
    return (zahl < 10 ? "0" : "") + std::to_string(zahl);
}
} // namespace

std::string Zeitpunkt::text() const {
    return zweistellig(_stunde) + ":" + zweistellig(_minute);
}

Termin::Termin(const std::string& titel, int stunde, int minute, int dauer_minuten)
    : Zeitpunkt{stunde, minute}, _titel{titel}, _dauer_minuten{dauer_minuten} {
}

std::string Termin::titel() const {
    return _titel;
}

int Termin::dauer() const {
    return _dauer_minuten;
}

Zeitpunkt Termin::ende() const {
    return plus_minuten(_dauer_minuten);
}

std::string Termin::text() const {
    return Zeitpunkt::text() + "-" + ende().text() + " " + _titel;
}
