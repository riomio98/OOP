#ifndef MEDIEN_H
#define MEDIEN_H

#include <string>

class Medium {
public:
    Medium(const std::string& titel, int jahr);
    virtual ~Medium();
    std::string titel() const;
    int jahr() const;
    virtual int leihfrist() const = 0;
    virtual std::string info() const = 0;

protected:
    std::string titel_und_jahr() const; // "Faust (1808)"

private:
    std::string _titel;
    int _jahr;
};

class Buch : public Medium {
public:
    Buch(const std::string& titel, int jahr, int seiten);
    int seiten() const;
    int leihfrist() const override;
    std::string info() const override;

private:
    int _seiten;
};

class EBook : public Buch {
public:
    EBook(const std::string& titel, int jahr, int seiten, double dateigroesse_mb);
    double dateigroesse_mb() const;
    int leihfrist() const override;
    std::string info() const override;

private:
    double _dateigroesse_mb;
};

class Hoerbuch : public Medium {
public:
    Hoerbuch(const std::string& titel, int jahr, int dauer_minuten, const std::string& sprecher);
    int dauer_minuten() const;
    std::string sprecher() const;
    int leihfrist() const override;
    std::string info() const override;

private:
    int _dauer_minuten;
    std::string _sprecher;
};

#endif
