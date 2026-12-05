#ifndef SENSOREN_H
#define SENSOREN_H

#include <string>

class Sensor {
public:
    virtual ~Sensor() {
    }
    virtual double messwert() const {
        return 0.0;
    }
    virtual std::string einheit() const {
        return "?";
    }
    virtual void kalibriere(double versatz) {
        (void)versatz;
    }
};

class Thermometer : public Sensor {
public:
    explicit Thermometer(double rohwert);
    double messwert() const override;        // const fehlte
    std::string einheit() const override;    // Gross-/Kleinschreibung
    void kalibriere(double versatz) override; // double statt int

private:
    double _rohwert;
    double _versatz;
};

#endif
