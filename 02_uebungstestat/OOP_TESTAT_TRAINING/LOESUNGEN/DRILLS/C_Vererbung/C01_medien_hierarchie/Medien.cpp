#include "Medien.h"

#include <sstream>

Medium::Medium(const std::string& titel, int jahr) : _titel{titel}, _jahr{jahr} {
}

Medium::~Medium() {
}

std::string Medium::titel() const {
    return _titel;
}

int Medium::jahr() const {
    return _jahr;
}

std::string Medium::titel_und_jahr() const {
    return _titel + " (" + std::to_string(_jahr) + ")";
}

Buch::Buch(const std::string& titel, int jahr, int seiten) : Medium{titel, jahr}, _seiten{seiten} {
}

int Buch::seiten() const {
    return _seiten;
}

int Buch::leihfrist() const {
    return 28;
}

std::string Buch::info() const {
    return "Buch: " + titel_und_jahr() + ", " + std::to_string(_seiten) + " Seiten";
}

EBook::EBook(const std::string& titel, int jahr, int seiten, double dateigroesse_mb)
    : Buch{titel, jahr, seiten}, _dateigroesse_mb{dateigroesse_mb} {
}

double EBook::dateigroesse_mb() const {
    return _dateigroesse_mb;
}

int EBook::leihfrist() const {
    return 7;
}

std::string EBook::info() const {
    std::ostringstream text;
    text << "E-Book: " << titel_und_jahr() << ", " << seiten() << " Seiten, "
         << _dateigroesse_mb << " MB";
    return text.str();
}

Hoerbuch::Hoerbuch(const std::string& titel, int jahr, int dauer_minuten,
                   const std::string& sprecher)
    : Medium{titel, jahr}, _dauer_minuten{dauer_minuten}, _sprecher{sprecher} {
}

int Hoerbuch::dauer_minuten() const {
    return _dauer_minuten;
}

std::string Hoerbuch::sprecher() const {
    return _sprecher;
}

int Hoerbuch::leihfrist() const {
    return 14;
}

std::string Hoerbuch::info() const {
    return "Hoerbuch: " + titel_und_jahr() + ", " + std::to_string(_dauer_minuten) +
           " min, gelesen von " + _sprecher;
}
