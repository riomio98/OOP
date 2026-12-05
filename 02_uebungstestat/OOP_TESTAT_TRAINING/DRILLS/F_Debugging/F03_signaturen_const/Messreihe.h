#ifndef MESSREIHE_H
#define MESSREIHE_H

#include <cstddef>
#include <vector>

class Messreihe {
public:
    void fuege_hinzu(double wert);
    std::size_t anzahl() const;
    double mittel() const;
    const double& operator[](std::size_t index);

private:
    std::vector<double> _werte;
};

double spanne(const Messreihe& reihe); // groesster minus kleinster Wert

#endif
