#ifndef AUSDRUCK_H
#define AUSDRUCK_H

#include <string>

class Ausdruck {
public:
    virtual ~Ausdruck() {
    }
    virtual int wert() const = 0;
    virtual std::string als_text() const = 0;
};

class Zahl : public Ausdruck {
public:
    explicit Zahl(int zahl);
    int wert() const override;
    std::string als_text() const override;

private:
    int _zahl;
};

class Summe : public Ausdruck {
public:
    Summe(const Ausdruck* links, const Ausdruck* rechts);
    int wert() const override;
    std::string als_text() const override;

private:
    const Ausdruck* _links;
    const Ausdruck* _rechts;
};

class Produkt : public Ausdruck {
public:
    Produkt(const Ausdruck* links, const Ausdruck* rechts);
    int wert() const override;
    std::string als_text() const override;

private:
    const Ausdruck* _links;
    const Ausdruck* _rechts;
};

class Negation : public Ausdruck {
public:
    explicit Negation(const Ausdruck* innen);
    int wert() const override;
    std::string als_text() const override;

private:
    const Ausdruck* _innen;
};

#endif
