#ifndef TERMIN_H
#define TERMIN_H

#include <string>

class Zeitpunkt {
public:
    Zeitpunkt(int stunde, int minute); // kein Standardkonstruktor
    int stunde() const;
    int minute() const;
    Zeitpunkt plus_minuten(int minuten) const;
    std::string text() const; // "07:05"

private:
    int _stunde;
    int _minute;
};

class Termin : public Zeitpunkt {
public:
    explicit Termin(const std::string& titel, int stunde = 12, int minute = 0,
                    int dauer_minuten = 30);
    std::string titel() const;
    int dauer() const;
    Zeitpunkt ende() const;
    std::string text() const; // "07:05-07:35 Titel"

private:
    std::string _titel;
    int _dauer_minuten;
};

#endif
