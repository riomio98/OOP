#ifndef MITARBEITER_H
#define MITARBEITER_H

#include <string>
#include <vector>

class Mitarbeiter {
public:
    Mitarbeiter(const std::string& name, double grundgehalt);
    virtual ~Mitarbeiter();
    std::string name() const;
    virtual double gehalt() const;

protected:
    double _grundgehalt;

private:
    std::string _name;
};

// Ein Teamleiter IST EIN Mitarbeiter
class Teamleiter : Mitarbeiter {
public:
    Teamleiter(const std::string& name, double grundgehalt, int teamgroesse);
    std::string name() const;     // "TL " + Name
    double gehalt() const override; // Grundgehalt + 100 je Teammitglied

private:
    int _teamgroesse;
};

// Summe aller Gehaelter, jeweils mit der passenden gehalt()-Methode
double lohnsumme(const std::vector<Mitarbeiter>& team);

#endif
