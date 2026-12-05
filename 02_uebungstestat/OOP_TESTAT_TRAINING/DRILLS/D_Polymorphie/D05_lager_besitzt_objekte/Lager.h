#ifndef LAGER_H
#define LAGER_H

#include <cstddef>
#include <string>
#include <vector>

class Artikel {
public:
    Artikel(const std::string& name, double netto);
    virtual ~Artikel();
    std::string name() const;
    double netto() const;
    virtual double mwst_satz() const; // TODO: rein virtuell machen
    virtual double brutto() const;

private:
    std::string _name;
    double _netto;
};

class Lebensmittel : public Artikel {
public:
    Lebensmittel(const std::string& name, double netto);
    double mwst_satz() const override;
};

class Buch : public Artikel {
public:
    Buch(const std::string& name, double netto);
    double mwst_satz() const override;
};

class Elektronik : public Artikel {
public:
    Elektronik(const std::string& name, double netto);
    double mwst_satz() const override;
    double brutto() const override; // + 2 Euro Entsorgung
};

class Lager {
public:
    Lager();
    Lager(const Lager&) = delete;
    Lager& operator=(const Lager&) = delete;
    ~Lager();
    void aufnehmen(Artikel* artikel); // uebernimmt den Besitz
    std::size_t anzahl() const;
    double gesamtwert_brutto() const;
    const Artikel* teuerster() const;
    bool entferne(const std::string& name);

private:
    std::vector<Artikel*> _artikel;
};

#endif
