#include "aufrufe.h"
#include "vorlagen.h"

#include <string>


double groesser_gemischt() {
    return groesser(3.0, 4.5); // soll 4.5 liefern
}

std::string groesser_text() {
    std::string apfel{"apfel"};
    return groesser(apfel, std::string("birne")); // soll "birne" liefern
}

double verrechne_genau() {
    return verrechne(10.0, 2.9); // soll 12.9 liefern
}

std::string verrechne_text() {
	std::string i = "OOP";
	std::string e = "-Testat";
    return verrechne(i, e); // soll "OOP-Testat" liefern
}
