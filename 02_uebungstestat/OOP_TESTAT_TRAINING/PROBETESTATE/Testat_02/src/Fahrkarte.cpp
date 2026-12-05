#include "Fahrkarte.h"

#include <iomanip>
#include <sstream>
#include <stdexcept>

std::string als_euro(double betrag) {
    std::ostringstream text;
    text << std::fixed << std::setprecision(2) << betrag << " EUR";
    return text.str();
}

// ---------------- Fahrkarte ----------------
Fahrkarte::Fahrkarte(int zone) : _zone{zone} {
    // TODO: Pruefung
}

Fahrkarte::~Fahrkarte() {
}

int Fahrkarte::zone() const {
    return _zone;
}

std::string Fahrkarte::beschreibung() const {
    return ""; // TODO
}

double Fahrkarte::grundpreis() const {
    return 0.0; // TODO
}

// ---------------- Einzelfahrt ----------------
Einzelfahrt::Einzelfahrt(int zone, bool ermaessigt) : Fahrkarte{zone}, _ermaessigt{ermaessigt} {
}

bool Einzelfahrt::ermaessigt() const {
    return _ermaessigt;
}

double Einzelfahrt::preis() const {
    return 0.0; // TODO
}

std::string Einzelfahrt::beschreibung() const {
    return ""; // TODO
}

// ---------------- Zeitkarte ----------------
Zeitkarte::Zeitkarte(int zone, const std::string& inhaber) : Fahrkarte{zone}, _inhaber{inhaber} {
}

std::string Zeitkarte::inhaber() const {
    return _inhaber;
}

double Zeitkarte::preis() const {
    return 0.0; // TODO
}

std::string Zeitkarte::beschreibung() const {
    return ""; // TODO
}

double Zeitkarte::rabattfaktor() const {
    return 0.0; // TODO
}

// ---------------- Wochenkarte ----------------
Wochenkarte::Wochenkarte(int zone, const std::string& inhaber) : Zeitkarte{zone, inhaber} {
}

int Wochenkarte::gueltig_tage() const {
    return 0; // TODO
}

double Wochenkarte::rabattfaktor() const {
    return 0.0; // TODO
}

// ---------------- Monatskarte ----------------
Monatskarte::Monatskarte(int zone, const std::string& inhaber, bool uebertragbar)
    : Zeitkarte{zone, inhaber}, _uebertragbar{uebertragbar} {
}

bool Monatskarte::uebertragbar() const {
    return _uebertragbar;
}

int Monatskarte::gueltig_tage() const {
    return 0; // TODO
}

std::string Monatskarte::beschreibung() const {
    return ""; // TODO
}

double Monatskarte::rabattfaktor() const {
    return 0.0; // TODO
}
