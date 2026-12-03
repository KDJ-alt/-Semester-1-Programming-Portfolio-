// nov 10th lab.cpp : This file contains the 'main' function. Program execution begins and ends there.

//SCOPE, REF, SHARED VALS ETC

#include <iostream>
using namespace std;
#include <utility>

//QUESTION 1 -- Scope and shared value

/* 
void displayMessage();
void calculateTotal();

void calculateTotal()
{
	int total;
	cout << "Enter the total: ";
	cin >> total;
	cout << "Total is " << total << endl;

}
int main()
{
	cout << "Total is " << total << endl;

	//invalid statement (Identifier is unidentified) because total is local to calculateTotal and not to the main func
}
*/

//QUESTION 2 -- Global variable
/*
int visit = 10;


void visitIncrement()
{
	visit++;
}

void displayVisit()
{
	cout << visit;
}

int main()
{
	visitIncrement();

	displayVisit();
	
	cout << "  ";

	visitIncrement();

	displayVisit();

	cout << "  ";

	visitIncrement();

	displayVisit();
}


//if passed as argument

int visit;


void visitIncrement(int)
{
	visit++;
}

void displayVisit(int)
{
	cout << visit;
}

int main()
{
	cout << "Enter value of visits: ";
	cin >> visit;

	visitIncrement(visit);

	displayVisit(visit);

	cout << "  ";

	visitIncrement(visit);

	displayVisit(visit);

	cout << "  ";

	visitIncrement(visit);

	displayVisit(visit);
}
*/

//QUESTION 3 -- Global constant
/*
const int fixedFee = 500;

int courseFee(int fee)
{
	fee = fixedFee + fee;
	return fee;
}

int main(int fee)
{
	cout << "Enter course fee: Rs. ";
	cin >> fee;

	cout << "The total payable amount is: " << courseFee(fee) << endl;
}


//QUESTION 4-- (Boolean-returning functions and references) Valid marks checker

bool isValidMarks(int marks)
{
	bool result;
	if (marks >= 0 && marks <= 100)
	{
		result = true;
	}
	else
	{
		result = false;
	}

	return result;
}

int main()
{
	int marks;
	cout << "enter marks: ";
	cin >> marks;

	isValidMarks(marks);

	if (isValidMarks(marks))
	{
		cout << marks << " is valid";
	}
	else
	{
		cout << marks << " is not valid";
	}

	return 0;
}


//QUESTION 5 -- Positive number checker

int positiveCount;

bool isPositive(int num);

int main(int num)
{
	int count;
	for (count = 1; count <= 5; count++)
	{
		cout << "enter a number: ";
		cin >> num;

		isPositive(num);
	}

	cout << "Positive numbers: " << positiveCount << endl;
}

bool isPositive(int num)
{
	if (num > 0)
	{
		positiveCount++;
		return positiveCount;
	}
	
}
*/


//QUESTION 6 -- Swap two values

void swapValues(int& a, int& b);

int main(int& a, int& b)
{
	cout << "Enter value: ";
	cin >> a;
	
	cout << "Enter value: ";
	cin >> b;

	cout << "a = " << a << ", b = " << b << endl;

	swapValues(a, b);

	cout << "a = " << a << ", b = " << b << endl;

	return 0;
}

void swapValues(int& a, int& b)
{
	swap(a, b);
	
	return a;
	return b;
}




