#ifndef KONTO_H
#define KONTO_H

#include <string>

class Konto {
public:
    explicit Konto(const std::string& inhaber, double saldo = 0.0);
    std::string inhaber() const;
    double saldo() const;
    void einzahlen(double betrag);
    bool abheben(double betrag);

protected:
    double _saldo;
    bool betrag_gueltig(double betrag) const; // betrag > 0

private:
    std::string _inhaber;
};

class Girokonto : public Konto {
public:
    Girokonto(const std::string& inhaber, double dispo);
    double dispo() const;
    double verfuegbar() const;              // Saldo + Dispo
    bool abheben_mit_dispo(double betrag);  // Saldo darf bis -dispo sinken

private:
    double _dispo;
};

class Sparkonto : public Konto {
public:
    Sparkonto(const std::string& inhaber, double saldo, double zinssatz_prozent);
    bool abheben(double betrag); // max. 2000 je Abhebung, sonst wie Konto::abheben
    void verzinse();             // nur auf positiven Saldo

private:
    double _zinssatz_prozent;
};

#endif
