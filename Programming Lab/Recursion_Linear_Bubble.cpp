// Recursion_Linear_Bubble.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
#include <iomanip>
#include <string>
#include <utility>

/////////////////////////////////////////////////////
/*
int expoCalc(int base, int exponent);
int main()
{
	int base, exponent;
	cout << "Please enter a base number and an exponent: ";
	cin >> base;
	cin >> exponent;

	int answer = expoCalc(base, exponent);

	cout << base << " to the power " << exponent << " is: " << answer << endl;
}

int expoCalc(int base, int exponent)
{
	if (base == 0)
	{
		return 1;
	}
	return base * (exponent * base);
}



////////////////////////////////////////////////////////////////


int factorialCalc(int base);

int main()
{
	int base;
	cout << "Factorial calcultion, please enter a base: ";
	cin >> base;

	int endResult = factorialCalc(base);
	cout << "The answer is: " << endResult;

}

int factorialCalc(int base)
{
	if (base == 0)
	{
		return 1;
	}
	return base * factorialCalc(base - 1);
}




////////////////////////////////////////////////////////////////////



int sum(int number);

int main()
{
	int number;

	cout << "Enter a number please: ";
	cin >> number;

	int result = sum(number);

	cout << "Sum of each digit in the number is: " << result;
}

int sum(int number)
{
	if (number == 0)
	{
		return 0;
	}
	return number % 10 + sum(number / 10); 
}


///////////////////////////////////////////////////////////////////


//ONE WAY:

int linearSearch(int rollNum[], int size, int key);

int main()
{
	int key;

	const int size = 7;

	int rollNum[size] = { 1, 3, 5, 9, 10, 44, 8 };

	cout << "Roll number array: " << endl;

	for (int i = 0; i < size; i++)
	{
		cout << rollNum[i] << " ";
	}

	cout << endl;

	cout << "Enter student roll number: ";
	cin >> key;

	cout << "Searching for your roll number..." << endl;

	int index = linearSearch (rollNum, size, key);

	if (index == -1)
	{
		linearSearch(rollNum, size, key);

		cout << "Roll number not found." << endl;
	}
	else
		cout << "Roll number found at index " << index+1 << endl;

	cout << endl;
	main();
}



int linearSearch(int rollNum[], int size, int key)
{
	for (int i = 0; i < size; i++)
	{
		if (key == rollNum[i])
		{
			return i;
		}
		else
			return -1;
	}

}


//ANOTHER WAY:

int linearSearch(int rollNum[], int size, int key);

int main()
{
	int key;

	const int size = 7;

	int rollNum[size] = { 1, 3, 5, 9, 10, 44, 8 };

	cout << "Roll number array: " << endl;

	for (int i = 0; i < size; i++)
	{
		cout << rollNum[i] << " ";
	}

	cout << endl;

	cout << "Enter student roll number: ";
	cin >> key;

	cout << "Searching for your roll number..." << endl;

	int index = linearSearch(rollNum, size, key);

	if (index == -1)
	{

		cout << "Roll number not found." << endl;
	}
	else
		cout << "Roll number found at index " << index + 1 << endl;

	cout << endl;
	main();
}



int linearSearch(int rollNum[], int size, int key)
{
	for (int i = 0; i < size; i++)
	{
		if (key == rollNum[i])
		{
			return i;
		}
	
		return -1;
	}

}




//ORR

int linearSearch(int rollNum[], int size, int key, int index);

int main()
{
	int key;

	const int size = 7;

	int rollNum[size] = { 1, 3, 5, 9, 10, 44, 8 };

	cout << "Roll number array: " << endl;

	for (int i = 0; i < size; i++)
	{
		cout << rollNum[i] << " ";
	}

	cout << endl;

	cout << "Enter student roll number: ";
	cin >> key;

	cout << "Searching for your roll number..." << endl;

	int index = 0;
	
	int result = linearSearch(rollNum, size, key, index);

	if (result == -1)
	{

		cout << "Roll number not found." << endl;
	}
	else
		cout << "Roll number found at index " << result + 1 << endl;

	cout << endl;

	
}



int linearSearch(int rollNum[], int size, int key, int index)
{
	if (index > size)
	{
		return -1;
	}

	if (rollNum[index] == key)
	{
		return index;
	}
	return linearSearch(rollNum, size, key, index + 1);
}



///////////////////////////////////////////////////





void bubble(int prices[], int size);

int main()
{
	const int size = 8;
	int prices[size] = { 450, 120, 800, 275, 150, 620, 340, 90 };

	cout << "Original prices: ";
	for (int i = 0; i < size; i++)
	{
		cout << prices[i] << " ";
	}
	cout << endl;

	bubble(prices, size);

	cout << "Sorted prices: ";
	for (int i = 0; i < size; i++)
	{
		cout << prices[i] << " ";
	}
}

void bubble(int prices[], int size)
{
	for (int i = 0; i < size; i++)
	{
		for (int j = 0; j < size - i - 1; j++)
		{
			if (prices[j+1] < prices[j])
			{
				swap(prices[j], prices[j + 1]);
			}
		}
	}
}


/////////////////////////////////////////////

*/

void bubble(int bookID[], int size);

int linearSearch(int bookID[], int size, int key, int index);

int sum(int bookID[], int key);

int main()
{
	const int size = 7;
	int key, index = 0;

	int bookID[size] = { 4321, 1233, 4857, 3874, 4892, 7388, 2234 };

	cout << "---------------------- OVERDUE BOOK'S IDS ---------------------" << endl;

	cout << "Original book IDs: ";

	for (int i = 0; i < size;i++)
	{
		cout << setw(7) << bookID[i];
	}

	cout << endl;

	cout << "Sorted book IDs: ";
	bubble(bookID, size);

	for (int index = 0; index < size;index++)
	{
		cout << setw(7) << bookID[index];
	}

	
	cout << endl;
	cout << endl;

	cout << "Please enter your book's ID: ";
	cin >> key;
	cout << "Checking for your book's ID..." << endl;

	int final = linearSearch(bookID, size, key, index);

	if (final == -1)
	{
		cout << "ID not found. Your book is not overdue." << endl;
	}
	else
	{
		cout << "Your book is overdue, found at index: " << final + 1 << endl;

		int penaltyCode = sum(bookID, key);
		cout << "Your penalty code is as follows: " << penaltyCode;
	}

	cout << endl;
	cout << endl;


}


void bubble(int bookID[], int size)
{
	for (int i = 0; i < size; i++)
	{
		for (int j = 0; j < size - 1 - i; j++)
		{
			if (bookID[j] > bookID[j+1])
			{
				swap(bookID[j], bookID[j + 1]);
			}
		}
	}
}




int linearSearch(int bookID[], int size, int key, int index)
{
	if (bookID[index] == key)
	{
		return index;
	}
		
	if (index > size)
	{
		return -1;
	}

	return linearSearch(bookID, size, key, index + 1);
}



int sum(int bookID[], int key)
{
	if (key == 0)
	{
		return 0;
	}
	return key % 10 + sum(bookID, key / 10);
}








