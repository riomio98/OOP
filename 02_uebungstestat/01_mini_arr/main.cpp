/*
 * main.cpp
 *
 *  Created on: 30.11.2026
 *      Author: n3034770
 */

#include "minarr.h"
#include <iostream>

using namespace std;

int main(int argc, char **argv) {
	MiniArray<int> a(3);
	a[0] = 10;
	a[1] = 20;
	a[2] = 30;

	MiniArray<int> b = a;
	b[0] = 99;

	MiniArray<int> c(1);
	c = a;

	cout << a[0] << " "
	     << b[0] << " "
	     << c[0] << endl;


	return 0;
}



