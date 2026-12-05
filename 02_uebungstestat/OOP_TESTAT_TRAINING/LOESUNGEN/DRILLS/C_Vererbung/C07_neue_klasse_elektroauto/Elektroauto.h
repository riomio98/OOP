#ifndef ELEKTROAUTO_H
#define ELEKTROAUTO_H

#include <string>

#include "Fahrzeug.h"

class Elektroauto : public PKW {
public:
    Elektroauto(const std::string& kennzeichen, int baujahr, int sitze, double akku_kwh,
                int reichweite_km);
    double akku_kwh() const;
    int reichweite_km() const;
    double verbrauch_kwh_pro_100km() const;
    bool laden_noetig(int geplante_km) const;
    std::string info() const;

private:
    double _akku_kwh;
    int _reichweite_km;
};

#endif
