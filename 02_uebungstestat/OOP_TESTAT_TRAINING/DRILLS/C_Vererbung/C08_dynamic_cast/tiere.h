#ifndef TIERE_H
#define TIERE_H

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
    virtual std::string gib_laut() const = 0;

private:
    std::string _name;
};

class Hund : public Haustier {
public:
    Hund(const std::string& name, const std::string& hundeschule)
        : Haustier{name}, _hundeschule{hundeschule} {
    }
    std::string gib_laut() const override {
        return "wau";
    }
    std::string hundeschule() const {
        return _hundeschule;
    }

private:
    std::string _hundeschule;
};

class Katze : public Haustier {
public:
    Katze(const std::string& name, bool wohnungskatze)
        : Haustier{name}, _wohnungskatze{wohnungskatze} {
    }
    std::string gib_laut() const override {
        return "miau";
    }
    bool wohnungskatze() const {
        return _wohnungskatze;
    }

private:
    bool _wohnungskatze;
};

#endif
