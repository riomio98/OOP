#include "Station.h"

#include <stdexcept>

void Station::anschliessen(Sensor* sensor) {
    (void)sensor; // TODO
}

std::size_t Station::anzahl_sensoren() const {
    return 0; // TODO
}

Messreihe<double> Station::messrunde() {
    return Messreihe<double>{}; // TODO
}

Messreihe<double> Station::verlauf(std::size_t sensor_index, std::size_t runden) {
    (void)sensor_index;
    (void)runden;
    return Messreihe<double>{}; // TODO
}

std::size_t Station::anzahl_mit_einheit(const std::string& einheit) const {
    (void)einheit;
    return 0; // TODO
}
