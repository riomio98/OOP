#include "Drucker.h"

Drucker::Drucker() : _gedruckte_seiten{0} {
}

void Drucker::einreihen(Auftrag* auftrag) {
    _schlange.enter(auftrag);
}

std::size_t Drucker::wartende_auftraege() const {
    return _schlange.size();
}

int Drucker::wartende_seiten() {
    int summe = 0;
    for (Auftrag* auftrag : _schlange) { // Iterator der eigenen Warteschlange
        summe += auftrag->seiten();
    }
    return summe;
}

Auftrag* Drucker::drucke_naechsten() {
    if (_schlange.is_empty()) {
        return nullptr;
    }
    Auftrag* auftrag = _schlange.leave();
    _gedruckte_seiten += auftrag->seiten();
    return auftrag;
}

int Drucker::gedruckte_seiten() const {
    return _gedruckte_seiten;
}

double Drucker::offene_kosten_von(const std::string& besitzer) {
    double summe = 0.0;
    for (auto it = _schlange.begin(); it != _schlange.end(); ++it) {
        if ((*it)->besitzer() == besitzer) {
            summe += (*it)->kosten();
        }
    }
    return summe;
}
