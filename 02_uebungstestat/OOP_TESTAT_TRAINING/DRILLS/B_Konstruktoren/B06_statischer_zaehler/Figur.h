#ifndef FIGUR_H
#define FIGUR_H

class Figur {
public:
    explicit Figur(char farbe); // 'w' oder 's'
    Figur(const Figur& andere);
    virtual ~Figur();
    char farbe() const;
    virtual char symbol() const = 0;
    static int anzahl();

private:
    char _farbe;
    static int _anzahl;
};

class Bauer : public Figur {
public:
    explicit Bauer(char farbe);
    Bauer(const Bauer& anderer);
    ~Bauer() override;
    char symbol() const override;
    static int anzahl_bauern();

private:
    static int _anzahl_bauern;
};

class Turm : public Figur {
public:
    explicit Turm(char farbe);
    char symbol() const override;
};

#endif
