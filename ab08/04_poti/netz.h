/*
 * netz.h
 *
 *  Created on: 29.11.2026
 *      Author: n3034770
 */

#ifndef NETZ_H_
#define NETZ_H_



class Wnetz{
public:
	virtual ~Wnetz() = default;
	virtual double ohm() const = 0;

};

class Resistor : public Wnetz{
protected:
	double _r;
public:
	Resistor(double r);
	double ohm() const override;

};

class Parallel : public Wnetz{
private:
	Wnetz* _net1;
	Wnetz* _net2;
public:
	Parallel(Wnetz* net1, Wnetz* net2);
	double ohm() const override;

};

class Serial: public Wnetz{
private:
	Wnetz* _net1;
	Wnetz* _net2;
public:
	Serial(Wnetz* net1, Wnetz* net2);
	double ohm() const override;

};

class Poti : public Resistor{

public:
	Poti(double r);
	void set_ohm(double ohm);

};


#endif /* NETZ_H_ */
