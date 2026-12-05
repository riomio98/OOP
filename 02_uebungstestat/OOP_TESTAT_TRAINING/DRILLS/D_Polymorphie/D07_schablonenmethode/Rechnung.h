#ifndef RECHNUNG_H
#define RECHNUNG_H

#include <string>

class Rechnung {
public:
    virtual ~Rechnung();
    double endbetrag() const;          // (netto - rabatt) * 1.19
    std::string beschreibung() const;  // fertig
    virtual double netto() const = 0;
    virtual double rabatt() const;     // Vorgabe 0
    virtual std::string art() const = 0;
};

class Handwerkerrechnung : public Rechnung {
public:
    Handwerkerrechnung(double stunden, double stundensatz, double material);
    double netto() const override;
    std::string art() const override; // "Handwerk"

private:
    double _stunden;
    double _stundensatz;
    double _material;
};

class Abo : public Rechnung {
public:
    Abo(int monate, double monatspreis);
    double netto() const override;
    double rabatt() const override; // ab 12 Monaten 10 % von netto
    std::string art() const override; // "Abo 12 Monate"

private:
    int _monate;
    double _monatspreis;
};

#endif
