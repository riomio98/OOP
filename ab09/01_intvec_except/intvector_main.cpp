/*
 * intvector_main.cpp
 *
 *  Created on: 15.10.2026
 *      Author: n3034770
 */

#include <string>
#include <iostream>
#include "pbma.h"
#include "vec_class.h"

using namespace std;


int main(int argc, char** argv)
{

	try
	{
		crash();
	}
	catch (const except& e)
	{
		cout << "A:" <<  e.what() << endl;
	}
	cout << "B" << endl;


	return 0;
}



