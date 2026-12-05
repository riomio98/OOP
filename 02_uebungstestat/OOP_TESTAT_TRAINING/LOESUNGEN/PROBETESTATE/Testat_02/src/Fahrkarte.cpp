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
    if (zone < 1 || zone > 3) {
        throw std::runtime_error("Fahrkarte: Zone");
    }
}

Fahrkarte::~Fahrkarte() {
}

int Fahrkarte::zone() const {
    return _zone;
}

std::string Fahrkarte::beschreibung() const {
    // preis() ist rein virtuell: hier wird der Preis der echten Karte verwendet
    return "Zone " + std::to_string(_zone) + ", " + als_euro(preis());
}

double Fahrkarte::grundpreis() const {
    return 2.00 + 0.60 * (_zone - 1);
}

// ---------------- Einzelfahrt ----------------
Einzelfahrt::Einzelfahrt(int zone, bool ermaessigt) : Fahrkarte{zone}, _ermaessigt{ermaessigt} {
}

bool Einzelfahrt::ermaessigt() const {
    return _ermaessigt;
}

double Einzelfahrt::preis() const {
    return _ermaessigt ? grundpreis() / 2 : grundpreis();
}

std::string Einzelfahrt::beschreibung() const {
    std::string text = "Einzelfahrt " + Fahrkarte::beschreibung();
    if (_ermaessigt) {
        text += ", ermaessigt";
    }
    return text;
}

// ---------------- Zeitkarte ----------------
Zeitkarte::Zeitkarte(int zone, const std::string& inhaber) : Fahrkarte{zone}, _inhaber{inhaber} {
}

std::string Zeitkarte::inhaber() const {
    return _inhaber;
}

double Zeitkarte::preis() const {
    return grundpreis() * gueltig_tage() * rabattfaktor(); // beide Bausteine virtuell
}

std::string Zeitkarte::beschreibung() const {
    return Fahrkarte::beschreibung() + ", " + std::to_string(gueltig_tage()) + " Tage, " + _inhaber;
}

double Zeitkarte::rabattfaktor() const {
    return 1.0;
}

// ---------------- Wochenkarte ----------------
Wochenkarte::Wochenkarte(int zone, const std::string& inhaber) : Zeitkarte{zone, inhaber} {
}

int Wochenkarte::gueltig_tage() const {
    return 7;
}

double Wochenkarte::rabattfaktor() const {
    return 0.6;
}

// ---------------- Monatskarte ----------------
Monatskarte::Monatskarte(int zone, const std::string& inhaber, bool uebertragbar)
    : Zeitkarte{zone, inhaber}, _uebertragbar{uebertragbar} {
}

bool Monatskarte::uebertragbar() const {
    return _uebertragbar;
}

int Monatskarte::gueltig_tage() const {
    return 30;
}

std::string Monatskarte::beschreibung() const {
    std::string text = Zeitkarte::beschreibung();
    if (_uebertragbar) {
        text += ", uebertragbar";
    }
    return text;
}

double Monatskarte::rabattfaktor() const {
    return _uebertragbar ? 0.5 : 0.4;
}
