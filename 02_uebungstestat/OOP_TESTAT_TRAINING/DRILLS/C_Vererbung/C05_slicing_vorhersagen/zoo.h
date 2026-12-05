#ifndef ZOO_H
#define ZOO_H

#include <string>

// NICHT AENDERN
class Haustier {
public:
    explicit Haustier(const std::string& name) : _name{name} {
    }
    virtual ~Haustier() {
    }
    std::string name() const {
        return _name;
    }
    virtual std::string gib_laut() const {
        return "#";
    }

private:
    std::string _name;
};

class Hund : public Haustier {
public:
    explicit Hund(const std::string& name) : Haustier{name} {
    }
    std::string gib_laut() const override {
        return "wau";
    }
};

class Katze : public Haustier {
public:
    explicit Katze(const std::string& name) : Haustier{name} {
    }
    std::string gib_laut() const override {
        return "miau";
    }
};

std::string szenario1();
std::string szenario2();
std::string szenario3();
std::string szenario4();
std::string szenario5();
std::string szenario6();
std::string szenario7();

#endif
