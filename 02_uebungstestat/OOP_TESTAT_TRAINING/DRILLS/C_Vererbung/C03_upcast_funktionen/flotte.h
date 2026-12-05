#ifndef FLOTTE_H
#define FLOTTE_H

#include <cstddef>
#include <string>
#include <vector>

#include "Fahrzeug.h"

double durchschnittsalter(const std::vector<const Fahrzeug*>& flotte, int aktuelles_jahr);
const Fahrzeug* aeltestes(const std::vector<const Fahrzeug*>& flotte);
std::size_t anzahl_ab_baujahr(const std::vector<const Fahrzeug*>& flotte, int baujahr);
std::vector<std::string> kennzeichen_liste(const std::vector<const Fahrzeug*>& flotte);

#endif
