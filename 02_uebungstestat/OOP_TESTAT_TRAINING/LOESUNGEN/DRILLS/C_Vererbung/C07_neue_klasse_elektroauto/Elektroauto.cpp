#include "Elektroauto.h"

// Nur die direkte Basis PKW aufrufen; PKW kuemmert sich um Fahrzeug
Elektroauto::Elektroauto(const std::string& kennzeichen, int baujahr, int sitze,
                         double akku_kwh, int reichweite_km)
    : PKW{kennzeichen, baujahr, sitze}, _akku_kwh{akku_kwh}, _reichweite_km{reichweite_km} {
}

double Elektroauto::akku_kwh() const {
    return _akku_kwh;
}

int Elektroauto::reichweite_km() const {
    return _reichweite_km;
}

double Elektroauto::verbrauch_kwh_pro_100km() const {
    return _akku_kwh / _reichweite_km * 100.0;
}

bool Elektroauto::laden_noetig(int geplante_km) const {
    return geplante_km > _reichweite_km;
}

std::string Elektroauto::info() const {
    return PKW::info() + ", elektrisch, " + std::to_string(_reichweite_km) + " km";
}
