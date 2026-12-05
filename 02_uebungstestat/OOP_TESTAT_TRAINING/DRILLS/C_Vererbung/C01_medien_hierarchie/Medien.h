#ifndef MEDIEN_H
#define MEDIEN_H

// TODO: Medium, Buch, EBook, Hoerbuch
#include <string>


class Medium{
private:
	std::string _titel;
	int _jahr;
public:
	Medium(std::string titel, int jahr);
	virtual ~Medium();
	std::string titel() const;
	int jahr() const;
	virtual int leihfrist() const = 0;
	virtual std::string info() const = 0;
};

class Buch : public Medium{
private:
	int _seitenzahl;
public:
	Buch(std::string titel, int jahr, int seitenzahl);
	int seiten() const;
	int leihfrist() const override;
	std::string info()const override;
};

class EBook : public Buch{
private:
	double _mb;
public:
	EBook(std::string titel, int jahr, int seitenzahl, double mb);
	double dateigroesse_mb();
	int leihfrist() const override;
	std::string info()const override;


};

class Hoerbuch: public Medium{
private:
	int _dauer;
	std::string _sprecher;
public:
	Hoerbuch(std::string titel, int jahr,
			int dauer, std::string sprecher);
	int leihfrist() const override;
	std::string sprecher() const;
	std::string info()const override;
	int dauer_minuten() const;


};

#endif
