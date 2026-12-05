#ifndef FORMEN_H
#define FORMEN_H

#include <string>
#include <vector>

const double PI = 3.14159265358979;

class Form {
public:
    virtual ~Form();
    virtual std::string name() const= 0;
    virtual double flaeche() const = 0;
    virtual double umfang() const = 0;
    // TODO: virtueller Destruktor, flaeche(), umfang(), name() rein virtuell
};
class Kreis : public Form{
private:
	std::string _name;
	double _r;
public:
	Kreis(std::string name, double r);
	std::string name() const override;
	double flaeche() const override;
	double umfang() const override;
};
class Rechteck : public Form{
private:
	std::string _name;
	double _h;
	double _w;
public:
	Rechteck(std::string name, double w, double h);
	std::string name() const override;
	double flaeche() const override;
	double umfang() const override;
};

class Quadrat : public Rechteck{
private:
	std::string _name;
	double _w;
public:
	Quadrat(std::string name, double w);
	std::string name() const override;
	double flaeche() const override;
	double umfang() const override;
};


// TODO: Kreis, Rechteck, Quadrat

double gesamtflaeche(const std::vector<const Form*>& formen);
const Form* groesste_form(const std::vector<const Form*>& formen);

#endif
