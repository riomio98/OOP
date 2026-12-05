#ifndef AUFTRAG_H
#define AUFTRAG_H

#include <string>

class Auftrag {
public:
    Auftrag(const std::string& name, const std::string& besitzer);
    virtual ~Auftrag();
    std::string name() const;
    std::string besitzer() const;
    virtual int seiten() const = 0;
    virtual double kosten() const;   // 0.05 Euro je Seite

private:
    std::string _name;
    std::string _besitzer;
};

class Textauftrag : public Auftrag {
public:
    Textauftrag(const std::string& name, const std::string& besitzer, int zeichen);
    int seiten() const override;     // 3000 Zeichen je Seite, angefangene Seite zaehlt, mindestens 1

private:
    int _zeichen;
};

class Fotoauftrag : public Auftrag {
public:
    Fotoauftrag(const std::string& name, const std::string& besitzer, int fotos, bool farbig);
    int seiten() const override;     // ein Foto je Seite
    double kosten() const override;  // farbig 0.50, sonst 0.20 Euro je Foto

private:
    int _fotos;
    bool _farbig;
};

#endif
