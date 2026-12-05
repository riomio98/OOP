#ifndef DATEI_H
#define DATEI_H

#include <cstddef>
#include <string>

class Datei {
public:
    explicit Datei(const std::string& name);
    ~Datei();
    std::string name() const;
    virtual std::size_t groesse() const = 0;

private:
    char* _name; // als C-String gespeichert
};

class Pufferdatei : public Datei {
public:
    Pufferdatei(const std::string& name, std::size_t groesse);
    ~Pufferdatei();
    std::size_t groesse() const override;

private:
    char* _puffer;
    std::size_t _groesse;
};

#endif
