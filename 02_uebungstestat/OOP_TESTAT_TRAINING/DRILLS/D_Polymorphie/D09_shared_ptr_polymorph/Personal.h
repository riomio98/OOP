#ifndef PERSONAL_H
#define PERSONAL_H

#include <cstddef>
#include <memory>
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

class Manager : public Mitarbeiter {
public:
    Manager(const std::string& name, double grundgehalt, double bonus);
    double gehalt() const override;

private:
    double _bonus;
};

class Praktikant : public Mitarbeiter {
public:
    explicit Praktikant(const std::string& name);
    double gehalt() const override; // immer 900
};

using Team = std::vector<std::shared_ptr<Mitarbeiter>>;

double lohnsumme(const Team& team);
std::size_t anzahl_manager(const Team& team);
std::shared_ptr<Mitarbeiter> bestbezahlt(const Team& team);

#endif
