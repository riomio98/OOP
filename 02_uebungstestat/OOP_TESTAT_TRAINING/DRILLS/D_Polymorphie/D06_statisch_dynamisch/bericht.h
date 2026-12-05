#ifndef BERICHT_H
#define BERICHT_H

#include <string>
#include <vector>

// NICHT AENDERN
class Bericht {
public:
    virtual ~Bericht() {
    }
    std::string erstelle() const { // nicht virtuell
        return "[" + kopf() + "|" + inhalt() + "]";
    }
    virtual std::string kopf() const { return "Bericht"; }
    virtual std::string inhalt() const { return "-"; }
};

class Wochenbericht : public Bericht {
public:
    std::string kopf() const override { return "Woche"; }
};

class Monatsbericht : public Wochenbericht {
public:
    std::string inhalt() const override { return "30 Tage"; }
    std::string erstelle() const { // verdeckt Bericht::erstelle
        return "Monat:" + Bericht::erstelle();
    }
};

std::vector<std::string> alle_berichte();

#endif
