// nov18thlab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

//ARRAYS Q1 -- Student marks analyzer
/*
int main()
{
	//ARRAYS Q1 -- Student marks analyzer

	int studArray[6];
	int i, ii, marks;

	for (i = 0; i < 6; i++)
	{
		cout << "Enter student marks: " << endl;
		cin >> marks;
		studArray[i] = marks;
	}


	for (int ii = 0; ii < 6;ii++)
	{
		cout << "student" << ii + 1 << " marks = " << studArray[ii] << endl;
	}
	

}
*/


//FUNCTION OVERLOADING Q1 -- Online food order billing

double calculateBill(double);
int calculateBill(int, int, int);
int subtotal;

int main()
{
	cout << "Whats your chosen order type? Premium 'P' or Regular 'R'" << endl;
	double subtotal;
	char ordertype;

	double calculateBill(subtotal, ordertype);
}


double calculateBill(double subtotal, char ordertype)
{
	cin >> ordertype;
}
























