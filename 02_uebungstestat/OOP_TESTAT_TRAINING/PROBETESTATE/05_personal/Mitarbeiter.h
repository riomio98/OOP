#ifndef MITARBEITER_H
#define MITARBEITER_H

#include <string>

// ===================================================================
//  Mitarbeiter (abstrakt)
// ===================================================================
class Mitarbeiter {
public:
    Mitarbeiter(const std::string& name, int eintrittsjahr);
    virtual ~Mitarbeiter();

    std::string name() const;
    int eintrittsjahr() const;

    // volle Jahre im Unternehmen: jahr - eintrittsjahr, aber nie negativ
    int betriebsjahre(int jahr) const;

    virtual double grundgehalt() const = 0;

    // Treuebonus in Prozent vom grundgehalt():
    //   unter 2 Jahre: 0 %,  2 bis 4 Jahre: 5 %,  5 bis 9 Jahre: 10 %,  ab 10 Jahren: 15 %
    virtual double bonus(int jahr) const;

    // NICHT virtuell: grundgehalt() + bonus(jahr)
    double monatsgehalt(int jahr) const;

    virtual std::string rolle() const = 0;

    // "Eva (Angestellter Stufe 2, 7 Jahre)"
    std::string beschreibung(int jahr) const;

private:
    std::string _name;
    int _eintrittsjahr;
};

// ===================================================================
//  Angestellter: Gehaltsstufe 1 bis 4
// ===================================================================
class Angestellter : public Mitarbeiter {
public:
    // Stufe ausserhalb 1..4 -> std::runtime_error("Angestellter: Stufe")
    Angestellter(const std::string& name, int eintrittsjahr, int stufe);

    int stufe() const;

    // eine Stufe hoeher; auf Stufe 4 passiert nichts. true, wenn befoerdert wurde
    bool befoerdern();

    // Stufe 1: 2800, Stufe 2: 3200, Stufe 3: 3700, Stufe 4: 4300
    double grundgehalt() const override;

    // "Angestellter Stufe 2"
    std::string rolle() const override;

private:
    int _stufe;
};

// ===================================================================
//  Manager: ein Angestellter mit Team
// ===================================================================
class Manager : public Angestellter {
public:
    Manager(const std::string& name, int eintrittsjahr, int stufe, int teamgroesse);

    int teamgroesse() const;

    // Grundgehalt des Angestellten + 150 je Teammitglied
    double grundgehalt() const override;

    // Treuebonus (wie bei allen, aber auf das Manager-Grundgehalt)
    // + 500 Fuehrungsbonus, wenn das Team mindestens 5 Personen hat
    double bonus(int jahr) const override;

    // "Manager Stufe 3, Team 6"
    std::string rolle() const override;

private:
    int _teamgroesse;
};

// ===================================================================
//  Werkstudent: Stundenlohn, kein Treuebonus
// ===================================================================
class Werkstudent : public Mitarbeiter {
public:
    // mehr als 80 Stunden im Monat -> std::runtime_error("Werkstudent: Stunden")
    Werkstudent(const std::string& name, int eintrittsjahr, int stunden_pro_monat);

    int stunden() const;

    double grundgehalt() const override;      // 15 Euro je Stunde
    double bonus(int jahr) const override;    // immer 0
    std::string rolle() const override;       // "Werkstudent 40 h"

private:
    int _stunden;
};

#endif
