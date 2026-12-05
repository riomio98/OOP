/*
 * main.cpp
 *
 *  Created on: 30.11.2026
 *      Author: n3034770
 */



#include "Bruch.h"
#include "ggts.h"
#include <iostream>

using namespace std;

int main()
{
	try{
		Bruch b(10,0);
	}
	catch(const runtime_error& e)
	{
		cout << e.what() << endl;
	}

	Bruch b(20,-10);
	cout << b.zaehler() << "/" << b.nenner() << endl;


	return 0;
}
