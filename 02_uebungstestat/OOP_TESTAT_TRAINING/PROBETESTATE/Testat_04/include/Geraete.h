#ifndef GERAETE_H
#define GERAETE_H

#include <string>

class Geraet {
public:
    explicit Geraet(const std::string& name);
    virtual ~Geraet();
    std::string name() const;
    virtual double verbrauch_watt() const = 0;
    virtual void ausschalten() = 0;
    virtual std::string status() const;   // "Flurlicht: 30 W" (Watt als ganze Zahl, abgeschnitten)

private:
    std::string _name;
};

class Lampe : public Geraet {
public:
    Lampe(const std::string& name, double max_watt);   // Helligkeit startet bei 100
    void dimmen(int prozent);                          // 0..100, sonst runtime_error("Lampe: Helligkeit")
    int helligkeit() const;
    double verbrauch_watt() const override;            // max_watt * helligkeit / 100
    void ausschalten() override;                       // Helligkeit 0

private:
    double _max_watt;
    int _helligkeit;
};

class Thermostat : public Geraet {
public:
    Thermostat(const std::string& name, double ist_temperatur, double soll_temperatur);
    double soll() const;
    void setze_soll(double soll_temperatur);
    double verbrauch_watt() const override;            // 2000 W, wenn ist < soll, sonst 0
    void ausschalten() override;                       // soll = 5 (Frostschutz)
    std::string status() const override;               // Geraet::status() + ", soll 21" (ganze Zahl)

private:
    double _ist;
    double _soll;
};

#endif
