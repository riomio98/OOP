#ifndef GERAETE_H
#define GERAETE_H

#include <string>

class Geraet {
public:
    virtual ~Geraet() {
    }
    virtual std::string name() const {
        return "";
    }
    virtual double leistung_watt() const {
        return 0.0;
    }
};

class Leuchte : public Geraet {
public:
    std::string name() const override {
        return "Leuchte";
    }
    double leistung_watt() const override {
        return 60.0;
    }
};

class LEDLeuchte : public Leuchte {
public:
    double leistung_watt() const {
        return 9.0;
    }
};

class Heizung : public Geraet {
public:
    std::string name() const override {
        return "Heizung";
    }
};

#endif
