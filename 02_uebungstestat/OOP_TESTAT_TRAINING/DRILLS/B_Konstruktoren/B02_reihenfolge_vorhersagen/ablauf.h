#ifndef ABLAUF_H
#define ABLAUF_H

#include <string>

// NICHT AENDERN
std::string& protokoll();

class Teil {
public:
    explicit Teil(const std::string& name);
    ~Teil();

private:
    std::string _name;
};

class Basis {
public:
    Basis();
    virtual ~Basis();

private:
    Teil _basisteil{"basisteil"};
};

class Abgeleitet : public Basis {
public:
    Abgeleitet();
    ~Abgeleitet() override;

private:
    Teil _zweites{"zweites"}; // Achtung: Deklarationsreihenfolge
    Teil _erstes{"erstes"};
};

std::string szenario1();
std::string szenario2();
std::string szenario3();
std::string szenario4();

#endif
