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
    // Fehler 4: auf const Kreis& nur const-Methoden aufrufbar
    double radius() const {
        return _radius;
    }
    // Fehler 3: Tippfehler flache -> override passt zu nichts, Kreis bleibt abstrakt
    double flaeche() const override {
        return 3.0 * _radius * _radius;
    }

private:
    double _radius;
};

inline double durchmesser(const Kreis& kreis) {
    return 2 * kreis.radius();
}

#endif
