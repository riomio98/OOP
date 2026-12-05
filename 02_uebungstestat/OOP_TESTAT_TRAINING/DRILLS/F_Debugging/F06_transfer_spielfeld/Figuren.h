#ifndef FIGUREN_H
#define FIGUREN_H

class Figur {
public:
    virtual ~Figur() {
    }
    virtual char symbol() const = 0;
    virtual bool zug_erlaubt(int dx, int dy) const = 0;
};

class Turm : public Figur {
public:
    char symbol() const override;
    bool zug_erlaubt(int dx, int dy) const override;
};

class Springer : public Figur {
public:
    char symbol() const override;
    bool zug_erlaubt(int dx, int dy) const override;
};

class Koenig : public Figur {
public:
    char symbol() const override;
    bool zug_erlaubt(int dx, int dy) const override;
};

#endif
