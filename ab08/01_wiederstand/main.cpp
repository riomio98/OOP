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

using namespace std;

int main(int argc, char **argv) {


	Resistor r1=100, r2=200, r3=300;
	Parallel par1(&r1,&r2);
	Serial ser1(&par1, &r3);

	cout << "Test 1: Gesamtwiederstand: " << ser1.ohm() << endl;

	Resistor r4=400, r5=100, r6=200, r7=300;
	Serial ser2(&r5,&r6);
	Serial ser3(&ser2, &r7);
	Parallel par2(&ser3, &r4);
	cout << "Test 2: Gesamtwiederstand: " << par2.ohm() << endl;





	return 0;
}

