/*
 * main.cpp
 *
 *  Created on: 29.11.2026
 *      Author: n3034770
 */

#include <vector>
#include <string>
#include <iostream>
#include "netz.h"
#include <vector>

using namespace std;

int main(int argc, char **argv) {


	Poti p1=0;
	Resistor r2=200, r3=300;

	cout << "r2=" << r2.ohm() << " r3=" << r3.ohm() << endl;

	vector<double> vec;
	for(size_t i = 0; i<601; i+=50)
	{
		p1.set_ohm(i);
		Parallel par1(&p1,&r2);
		Serial ser1(&par1, &r3);
		cout << "r1=" << p1.ohm()
				<< " Gesamtwiederstand: " << ser1.ohm() << endl;
		vec.push_back(p1.ohm());
		vec.push_back(ser1.ohm());

	}





	return 0;
}

