#ifndef PUFFER_H
#define PUFFER_H

#include <cstddef>

class Puffer {
public:
    explicit Puffer(std::size_t groesse); // alle Werte 0, groesse > 0
    Puffer(const Puffer& anderer);
    Puffer& operator=(const Puffer& anderer);
    virtual ~Puffer();
    std::size_t groesse() const;
    int& operator[](std::size_t index);
    const int& operator[](std::size_t index) const;

private:
    int* _daten;
    std::size_t _groesse;
};

class BeschrifteterPuffer : public Puffer {
public:
    BeschrifteterPuffer(std::size_t groesse, const char* beschriftung);
    BeschrifteterPuffer(const BeschrifteterPuffer& anderer);
    BeschrifteterPuffer& operator=(const BeschrifteterPuffer& anderer);
    ~BeschrifteterPuffer() override;
    const char* beschriftung() const;
    void beschrifte(const char* neu);

private:
    char* _beschriftung;
};

#endif
