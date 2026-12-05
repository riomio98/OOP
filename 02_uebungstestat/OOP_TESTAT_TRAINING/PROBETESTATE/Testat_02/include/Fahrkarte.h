#ifndef FAHRKARTE_H
#define FAHRKARTE_H

#include <string>

// Hilfsfunktion (fertig): 2.6 -> "2.60 EUR"
std::string als_euro(double betrag);

class Fahrkarte {
public:
    explicit Fahrkarte(int zone);              // 1 bis 3, sonst runtime_error("Fahrkarte: Zone")
    virtual ~Fahrkarte();
    int zone() const;
    virtual double preis() const = 0;
    virtual std::string beschreibung() const;  // "Zone 2, 2.60 EUR"

protected:
    double grundpreis() const;                 // 2.00 + 0.60 * (zone - 1)

private:
    int _zone;
};

class Einzelfahrt : public Fahrkarte {
public:
    explicit Einzelfahrt(int zone, bool ermaessigt = false);
    bool ermaessigt() const;
    double preis() const override;             // Grundpreis, ermaessigt die Haelfte
    // "Einzelfahrt " + Fahrkarte::beschreibung(), ermaessigt zusaetzlich ", ermaessigt"
    std::string beschreibung() const override;

private:
    bool _ermaessigt;
};

class Zeitkarte : public Fahrkarte {
public:
    Zeitkarte(int zone, const std::string& inhaber);
    std::string inhaber() const;
    virtual int gueltig_tage() const = 0;
    double preis() const override;             // Grundpreis * gueltig_tage * rabattfaktor
    // Fahrkarte::beschreibung() + ", 7 Tage, Ana"
    std::string beschreibung() const override;

protected:
    virtual double rabattfaktor() const;       // Vorgabe 1.0

private:
    std::string _inhaber;
};

class Wochenkarte : public Zeitkarte {
public:
    Wochenkarte(int zone, const std::string& inhaber);
    int gueltig_tage() const override;         // 7

protected:
    double rabattfaktor() const override;      // 0.6
};

class Monatskarte : public Zeitkarte {
public:
    Monatskarte(int zone, const std::string& inhaber, bool uebertragbar = false);
    bool uebertragbar() const;
    int gueltig_tage() const override;         // 30
    // Zeitkarte::beschreibung(), uebertragbar zusaetzlich ", uebertragbar"
    std::string beschreibung() const override;

protected:
    double rabattfaktor() const override;      // 0.4, uebertragbar 0.5

private:
    bool _uebertragbar;
};

#endif
