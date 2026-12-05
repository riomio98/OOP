#ifndef STATION_H
#define STATION_H

#include <cstddef>
#include <string>
#include <vector>

#include "Messreihe.h"
#include "Sensor.h"

// Die Station BESITZT die Sensoren nicht, sie merkt sich nur Zeiger.
class Station {
public:
    void anschliessen(Sensor* sensor);
    std::size_t anzahl_sensoren() const;
    // jeder Sensor misst einmal, Werte in Anschlussreihenfolge
    Messreihe<double> messrunde();
    // Sensor Nr. sensor_index misst runden-mal; ungueltiger Index -> runtime_error("Station: Index")
    Messreihe<double> verlauf(std::size_t sensor_index, std::size_t runden);
    std::size_t anzahl_mit_einheit(const std::string& einheit) const;

private:
    std::vector<Sensor*> _sensoren;
};

#endif
