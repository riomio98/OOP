#include "aufrufe.h"
#include "vorlagen.h"

#include <string>

// int und double -> Konflikt fuer T. Explizit festlegen (oder 3.0 schreiben).
double groesser_gemischt() {
    return groesser<double>(3, 4.5);
}

// std::string und const char* -> Konflikt. Beide Argumente zu std::string machen.
std::string groesser_text() {
    std::string apfel{"apfel"};
    return groesser(apfel, std::string{"birne"});
}

// T = int wuerde 12 liefern (abgeschnitten). basis muss double sein.
double verrechne_genau() {
    return verrechne(10.0, 2.9);
}

// T = const char*: += auf einen Zeiger mit const char* geht nicht.
// T muss std::string sein, W darf const char* bleiben.
std::string verrechne_text() {
    return verrechne(std::string{"OOP"}, "-Testat");
}
