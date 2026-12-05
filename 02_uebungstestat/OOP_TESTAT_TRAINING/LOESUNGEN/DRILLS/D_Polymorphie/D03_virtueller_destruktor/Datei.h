#ifndef DATEI_H
#define DATEI_H

#include <cstddef>
#include <string>

class Datei {
public:
    explicit Datei(const std::string& name);
    virtual ~Datei(); // Fehler 1: muss virtuell sein
    std::string name() const;
    virtual std::size_t groesse() const = 0;

private:
    char* _name;
};

class Pufferdatei : public Datei {
public:
    Pufferdatei(const std::string& name, std::size_t groesse);
    ~Pufferdatei() override;
    std::size_t groesse() const override;

private:
    char* _puffer;
    std::size_t _groesse;
};

#endif
