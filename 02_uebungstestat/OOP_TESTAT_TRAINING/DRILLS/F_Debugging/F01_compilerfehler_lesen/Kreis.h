#ifndef KREIS_H
#define KREIS_H

class Form {
public:
    virtual ~Form() {
    }
    virtual double flaeche() const = 0;
};

class Kreis : public Form {
public:
    explicit Kreis(double radius) : _radius{radius} {
    }
    double radius() {
        return _radius;
    }
    double flache() const override {
        return 3.0 * _radius * _radius; // vereinfachtes pi
    }

private:
    double _radius;
};

inline double durchmesser(const Kreis& kreis) {
    return 2 * kreis.radius();
}

#endif
