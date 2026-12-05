// FUNCTIONS_postMid_Prac.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
#include <iomanip>
#include <string>

/*
int calculateTotal();

int main()
{
	int tots = calculateTotal();
	cout << "In main, total: " << tots;
	
}


int calculateTotal()
{
	int total = 100;

	cout << "Total is: " << total << endl;
	return total;
}
//////////////////////////////////////




int payableAmount();
const int fixedPrice = 500;
int main()
{
	cout << "Calculating total payable amout...";
	int TotalPayableAmount = payableAmount();
	cout << TotalPayableAmount;
}

int payableAmount()
{
	int total;

	total = 2500 + fixedPrice;
	return total;
}

////////////////////////////////////////


bool isValidMarks(int marks);

int main()
{
	
	int marks, choice;

	cout << "Enter marks betwen 1 to 100 inclusive: ";
	cin >> marks;

	bool validOrNot = isValidMarks(marks);

	if (validOrNot == true)
	{
		cout << "Valid marks." << endl;
	}
	else cout << "Invalid marks." << endl;

	cout << "Want to continue? If so, click 0: ";
	cin >> choice;

	if (choice == 0)
	{
		validOrNot = false;
		main();
	}
	else return 0;
}


bool isValidMarks(int marks)
{
	if (marks <= 100 && marks >= 1)
	{
		return true;
	}
	else if (marks < 1 || marks > 100)
	{
		return false;
	}
		
}


///////////////////////////////////////////


bool isPositive(int num);

int main()
{
	int num, posCounter = 0;

	for (int i = 1; i <= 5; i++)
	{
		cout << "Enter marks for students: ";
		cin >> num;

		if (isPositive)
		{
			posCounter += 1;
		}
	}
	cout << "Positive marks: " << posCounter;
}



bool isPositive(int num)
{
	return num > 0;
}

////////////////////////////////////




void swapnums(int& a, int& b);

int main()
{
	int a, b;

	cout << "enter numbers to swap: " << endl;
	cin >> a;
	cin >> b;
	cout << "a: " << a << " b: " << b << endl;

	swapnums(a, b);
}



void swapnums(int& a, int& b)   
{
	swap(a, b);

	cout << "a: " << a << " b: " << b << endl;

}

///////////////////////////////////////


void info();

bool isValidMarks(int mark1, int mark2, int mark3);

int total(int mark1, int mark2, int mark3);

double percentage(int tot);

bool isPass();

int getGrade();

int calculateFee();
int calculateFee();

int updateHighest();

bool isConfirmed();

void displayRecipt();
void displayRecipt();

void displayDailySummary();


const int REGISTRATION_FEE = 500;
const int studCount = 5;


int main()
{
	info();
	cout << endl;
	int mark1, mark2, mark3, ID;

	string studname;
	cout << "Please enter your first name: ";
	cin >> studname;

	cout << "Please enter your ID: ";
	cin >> ID;

	cout << "Enter your marks in 3 subjects: ";
	cin >> mark1;
	cin >> mark2;
	cin >> mark3;

	bool isValidMarks(int mark1, int mark2, int mark3);

	int tot = total(mark1, mark2, mark3);
	cout << "Total: " << tot << endl;

	double percentage(tot);

}

int total(int mark1, int mark2, int mark3)
{
	int total;
	total = mark1 + mark2 + mark3;

	return total;
}


void info()
{
	cout << "COLLEGE NAME: XYZ\n" << "Welcome!!!!" << endl;
}

double percentage(int tot)
{
	int percent = (tot * 100) / 300;
	return percent;
}

/*
bool isValidMarks(int mark1, int mark2, int mark3)
{
	while ((mark1 < 0 || mark1 > 100) && (mark2 < 0 || mark2 > 100) && (mark1 < 0 || mark1 > 100))
	{
		cout << "invalid input, please enter three marks again: ";
		cin >> mark1;
		cin >> mark2;
		cin >> mark3;
	}

	int total = mark1 + mark2 + mark3;

	return total;
}
*/


///////////////////////////////////////////






























































