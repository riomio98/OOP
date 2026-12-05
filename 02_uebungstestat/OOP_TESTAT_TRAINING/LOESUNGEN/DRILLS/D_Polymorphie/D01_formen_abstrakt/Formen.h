#ifndef FORMEN_H
#define FORMEN_H

#include <string>
#include <vector>

const double PI = 3.14159265358979;

class Form {
public:
    virtual ~Form() {
    }
    virtual double flaeche() const = 0;
    virtual double umfang() const = 0;
    virtual std::string name() const = 0;
};

class Kreis : public Form {
public:
    explicit Kreis(double radius);
    double flaeche() const override;
    double umfang() const override;
    std::string name() const override;

private:
    double _radius;
};

class Rechteck : public Form {
public:
    Rechteck(double breite, double hoehe);
    double flaeche() const override;
    double umfang() const override;
    std::string name() const override;

protected:
    double _breite;
    double _hoehe;
};

class Quadrat : public Rechteck {
public:
    explicit Quadrat(double seite);
    std::string name() const override; // flaeche/umfang erbt es passend
};

double gesamtflaeche(const std::vector<const Form*>& formen);
const Form* groesste_form(const std::vector<const Form*>& formen);

#endif
