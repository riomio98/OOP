#include "Station.h"

#include <stdexcept>

void Station::anschliessen(Sensor* sensor) {
    _sensoren.push_back(sensor);
}

std::size_t Station::anzahl_sensoren() const {
    return _sensoren.size();
}

Messreihe<double> Station::messrunde() {
    Messreihe<double> werte;
    for (Sensor* sensor : _sensoren) {
        werte.hinzufuegen(sensor->messen()); // polymorph
    }
    return werte;
}

Messreihe<double> Station::verlauf(std::size_t sensor_index, std::size_t runden) {
    if (sensor_index >= _sensoren.size()) {
        throw std::runtime_error("Station: Index");
    }
    Messreihe<double> werte;
    for (std::size_t r = 0; r < runden; r += 1) {
        werte.hinzufuegen(_sensoren[sensor_index]->messen());
    }
    return werte;
}

std::size_t Station::anzahl_mit_einheit(const std::string& einheit) const {
    std::size_t anzahl = 0;
    for (const Sensor* sensor : _sensoren) {
        if (sensor->einheit() == einheit) {
            anzahl += 1;
        }
    }
    return anzahl;
}
