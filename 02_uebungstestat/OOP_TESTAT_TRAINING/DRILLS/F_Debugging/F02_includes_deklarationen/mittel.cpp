#include "mittel.h"

template <typename T>
double mittelwert(const std::vector<T>& werte) {
    double summe = 0.0;
    for (const T& w : werte) {
        summe += w;
    }
    return summe / werte.size();
}
