#ifndef AUSWERTUNG_H
#define AUSWERTUNG_H

#include <cstddef>
#include <string>
#include <vector>

#include "tiere.h"

Hund* als_hund(Haustier* tier);
std::size_t anzahl_hunde(const std::vector<Haustier*>& tiere);
std::vector<std::string> hundeschulen(const std::vector<Haustier*>& tiere);
std::size_t anzahl_wohnungskatzen(const std::vector<Haustier*>& tiere);

#endif
