#ifndef GERAETE_H
#define GERAETE_H

#include <string>

class Geraet {
public:
    virtual ~Geraet() {
    }
    virtual std::string name() const = 0;
    virtual double leistung_watt() const = 0;
};

// Ueberschreibt nur name() -> bleibt abstrakt
class Leuchte : public Geraet {
public:
    std::string name() const override {
        return "Leuchte";
    }
};

class LEDLeuchte : public Leuchte {
public:
    double leistung_watt() const override {
        return 9.0;
    }
};

class Heizung : public Geraet {
public:
    std::string name() const override {
        return "Heizung";
    }
    double leistung_watt() const override {
        return 2000.0;
    }
};

#endif
