// Lab18_Nov_OneDimentionalArray_KDJ.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
#include <utility>
//ARRAYS Q1 -- Student marks analyzer

int studArray[6];
int i, marks;

for (i = 0; i <= 6; i++)
{
	cout << "Enter student marks: " << endl;
	cin >> marks;
	studArray[i] = marks;
}

