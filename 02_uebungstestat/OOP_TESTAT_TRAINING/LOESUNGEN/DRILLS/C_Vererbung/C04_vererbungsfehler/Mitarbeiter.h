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

// Fehler 1: ohne 'public' erbt eine class privat -> kein Upcast moeglich
class Teamleiter : public Mitarbeiter {
public:
    Teamleiter(const std::string& name, double grundgehalt, int teamgroesse);
    std::string name() const;
    double gehalt() const override;

private:
    int _teamgroesse;
};

// Fehler 4: vector<Mitarbeiter> speichert Kopien des Basisteils (Slicing),
// dann wird immer Mitarbeiter::gehalt() gerufen. Zeiger erhalten den dynamischen Typ.
double lohnsumme(const std::vector<const Mitarbeiter*>& team);

#endif
