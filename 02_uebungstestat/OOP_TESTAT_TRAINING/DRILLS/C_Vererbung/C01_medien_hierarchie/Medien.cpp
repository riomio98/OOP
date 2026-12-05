#include "Medien.h"
#include <iostream>
#include <ostream>
#include <sstream>


Medium::Medium(std::string titel, int jahr)
: _titel(titel), _jahr(jahr)
{
}

Medium::~Medium() {
}

std::string Medium::titel() const {
	return _titel;
}

int Medium::jahr() const {
	return _jahr;
}

Buch::Buch(std::string titel, int jahr, int seitenzahl)
: Medium(titel, jahr), _seitenzahl(seitenzahl)
{
}
int Buch::seiten() const
{
	return _seitenzahl;
}
int Buch::leihfrist() const {
	return 28;
}

std::string Buch::info() const {
	std::ostringstream os;
	os << "Buch: " << titel() << " (" << std::to_string(jahr()) <<"), "
			<< std::to_string(_seitenzahl) <<" Seiten";
	return os.str();
}

EBook::EBook(std::string titel, int jahr, int seitenzahl, double mb)
: Buch(titel, jahr, seitenzahl), _mb(mb)
{
}

double EBook::dateigroesse_mb() {
	return _mb;
}

int EBook::leihfrist() const {
	return 7;
}

std::string EBook::info() const {

	std::ostringstream os;
	os << "E-Book: " << titel() << " (" << jahr() <<"), "
			<< seiten() <<" Seiten, "
			<< _mb << " MB";
	return os.str();
}

Hoerbuch::Hoerbuch(std::string titel, int jahr, int dauer,
		std::string sprecher) : Medium(titel, jahr),
				_dauer(dauer), _sprecher(sprecher)
{
}

int Hoerbuch::leihfrist() const {
	return 14;
}

std::string Hoerbuch::sprecher() const
{
	return _sprecher;
}

int Hoerbuch::dauer_minuten() const
{
	return _dauer;
	}

std::string Hoerbuch::info() const {
	std::ostringstream os;
	os << "Hoerbuch: " << titel() << " (" << jahr() <<"), "
			<< _dauer <<" min, gelesen von "
			<< _sprecher;
	return os.str();
}
