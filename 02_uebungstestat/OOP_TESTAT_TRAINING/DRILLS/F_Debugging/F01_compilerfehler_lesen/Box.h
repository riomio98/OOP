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

template <typename T>
const T& Box::inhalt() const {
    return _inhalt;
}

template <typename T>
void Box<T>::ersetze(const T& neu) {
    _inhalt = neu;
}

// liefert den Inhalt eines beliebigen Behaelters mit inhalt() und value_type
template <typename Behaelter>
Behaelter::value_type inhalt_von(const Behaelter& behaelter) {
    return behaelter.inhalt();
}

#endif
