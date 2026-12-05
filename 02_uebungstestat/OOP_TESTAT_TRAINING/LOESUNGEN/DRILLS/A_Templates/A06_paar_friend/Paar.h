#ifndef PAAR_H
#define PAAR_H

#include <ostream>

template <typename T1, typename T2>
class Paar {
public:
    Paar(const T1& erstes, const T2& zweites) : _erstes{erstes}, _zweites{zweites} {
    }
    const T1& erstes() const {
        return _erstes;
    }
    const T2& zweites() const {
        return _zweites;
    }
    Paar mit_erstem(const T1& neu) const { // innerhalb: Paar statt Paar<T1, T2>
        return Paar{neu, _zweites};
    }
    bool operator==(const Paar& anderes) const {
        return _erstes == anderes._erstes && _zweites == anderes._zweites;
    }
    friend std::ostream& operator<<(std::ostream& out, const Paar& paar) {
        out << "(" << paar._erstes << ", " << paar._zweites << ")";
        return out;
    }

private:
    T1 _erstes;
    T2 _zweites;
};

template <typename T1, typename T2>
bool operator!=(const Paar<T1, T2>& links, const Paar<T1, T2>& rechts) {
    return !(links == rechts);
}

#endif
