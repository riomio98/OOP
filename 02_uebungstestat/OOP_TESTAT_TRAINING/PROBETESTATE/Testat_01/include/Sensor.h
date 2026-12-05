#ifndef SENSOR_H
#define SENSOR_H

#include <cstddef>
#include <string>
#include <vector>

class Sensor {
public:
    explicit Sensor(const std::string& name);
    virtual ~Sensor();
    std::string name() const;
    std::string beschreibung() const;        // z. B. "Innen [C]"
    virtual double messen() = 0;             // liefert den naechsten Messwert
    virtual std::string einheit() const = 0;

private:
    std::string _name;
};

// Sensor, der seine Rohwerte der Reihe nach liefert und danach wieder von vorne beginnt
class QuellSensor : public Sensor {
public:
    // rohwerte leer -> runtime_error("QuellSensor: keine Rohwerte")
    QuellSensor(const std::string& name, const std::vector<double>& rohwerte);

protected:
    double naechster_rohwert(); // rohwerte[0], [1], ..., [n-1], [0], ...

private:
    std::vector<double> _rohwerte;
    std::size_t _position;
};

class Thermometer : public QuellSensor {
public:
    Thermometer(const std::string& name, const std::vector<double>& rohwerte,
                double kalibrierung = 0.0);
    double messen() override;             // Rohwert + Kalibrierung
    std::string einheit() const override; // "C"

private:
    double _kalibrierung;
};

class Feuchtesensor : public QuellSensor {
public:
    Feuchtesensor(const std::string& name, const std::vector<double>& rohwerte);
    double messen() override;             // Rohwert, begrenzt auf [0, 100]
    std::string einheit() const override; // "%"
};

class Zaehler : public Sensor {
public:
    explicit Zaehler(const std::string& name);
    double messen() override;             // 1, 2, 3, ... (Anzahl Messungen inklusive dieser)
    std::string einheit() const override; // "Impulse"

private:
    int _stand;
};

#endif
