/*
 * main.cpp
 *
 *  Created on: 29.11.2026
 *      Author: n3034770
 */

#include "graphic.h"
#include <iostream>
#include "pbma.h"
#include "pbmag.h"

using namespace std;

int main(int argc, char **argv) {


	Rectangle r(2,2,4,2);
	cout << "True: " << r.is_in(3,3) << endl;
	cout<< "False: " << r.is_in(1,1) << endl;

	Square s(2,2,4);
	cout << "True: " << s.is_in(3,3) << endl;
	cout<< "False: " << s.is_in(1,1) << endl;

	Circle c(4,4,2);
	cout << "True: " << c.is_in(3,3) << endl;
	cout<< "False: " << c.is_in(1,1) << endl;

	return 0;
}



