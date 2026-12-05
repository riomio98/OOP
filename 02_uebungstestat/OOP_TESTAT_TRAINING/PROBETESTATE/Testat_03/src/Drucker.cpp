#include "Drucker.h"

Drucker::Drucker() : _gedruckte_seiten{0} {
}

void Drucker::einreihen(Auftrag* auftrag) {
    (void)auftrag; // TODO
}

std::size_t Drucker::wartende_auftraege() const {
    return 0; // TODO
}

int Drucker::wartende_seiten() {
    return 0; // TODO
}

Auftrag* Drucker::drucke_naechsten() {
    return nullptr; // TODO
}

int Drucker::gedruckte_seiten() const {
    return 0; // TODO
}

double Drucker::offene_kosten_von(const std::string& besitzer) {
    (void)besitzer;
    return 0.0; // TODO
}
