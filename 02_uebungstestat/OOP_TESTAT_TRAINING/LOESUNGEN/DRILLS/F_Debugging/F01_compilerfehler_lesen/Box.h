#ifndef BOX_H
#define BOX_H

template <typename T>
class Box {
public:
    using value_type = T;
    explicit Box(const T& inhalt) : _inhalt{inhalt} {
    }
    const T& inhalt() const;
    void ersetze(const T& neu);

private:
    T _inhalt;
};

// Fehler 1: ausserhalb der Klasse Box<T>:: statt Box::
template <typename T>
const T& Box<T>::inhalt() const {
    return _inhalt;
}

template <typename T>
void Box<T>::ersetze(const T& neu) {
    _inhalt = neu;
}

// Fehler 2: abhaengiger Typ braucht typename
template <typename Behaelter>
typename Behaelter::value_type inhalt_von(const Behaelter& behaelter) {
    return behaelter.inhalt();
}

#endif
