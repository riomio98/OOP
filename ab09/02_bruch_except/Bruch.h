/*
 * Bruch.h
 *
 *  Created on: 25.10.2026
 *      Author: n3034770
 */

#ifndef BRUCH_H_
#define BRUCH_H_

#include <stdexcept>

void kuerzen(int& z, int& n);
class Bruch{
private:
	int _z;
	int _n;

public:
	Bruch(int z, int n = 1);
    int zaehler() const;
	int nenner() const;
    Bruch& operator*=(const Bruch& other);
};

bool operator==(const Bruch& a, const Bruch& b);
bool operator!=(const Bruch& a, const Bruch& b);
Bruch operator*(Bruch a,const Bruch& b);


class DivZero : public std::runtime_error
{
public:
	DivZero()
	: std::runtime_error("division by zero")
	{
	}
};
#endif // BRUCH_H


