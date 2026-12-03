// Recursion_Lab_Practice.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

/*
int calculatePower(int base, int power);

int main()
{
	int base, power;
	cout << "Please enter a base value: " << endl;
	cin >> base;

	cout << "Please enter a non-negative exponent: " << endl;
	cin >> power;

	cout << "Power is: " << calculatePower(base, power);
}

int calculatePower(int base, int power)
{
	if (base == 0)
	{
		return 1;
	}

	return base * (base * power);
}




int sumDigits(int INT);


int main()
{
	int INT;
	cout << "Enter positive integers please: " << endl;
	cin >> INT;

	cout << "The sum of digits is: " << sumDigits(INT);
}


int sumDigits(int INT)
{
	if (INT = 0)
	{
		return 0;
	}
	return INT % 10, INT / 10;
}




int linear(int rollnum[], int size, int key);

int main()
{
	const int size = 7;
	int rollnum[size] = { 10, 11, 12, 13, 14, 15, 16};
	int key;
	cout << "Enter roll number: " << endl;
	cin >> key;

	cout<<"Roll number found at position: "<<linear(rollnum[], size, key);
}
*/



void bubble(int prices[], int size)
{
	for (int i = 0; i < size - 1; i++)
	{
		for (int j = 0; j < size - i; j++)
		{
			if (prices[j] > prices[j + 1])
			{
				int temp = prices[j];
				prices[j] = prices[j + 1];
				prices[j + 1] = prices[temp];
			}
		}
	}
}



int main()
{
	int prices[8] = { 450, 120, 340, 234, 980, 900 };
	int size = 8;

	cout << "Original Prices: " << endl;

	for (int i = 0; i < size; i++)
	{
		cout << prices[i] << " ";

	}

	bubble(prices, size);

	cout << "Sorted prices: ";
	for (int i = 0; i < size; i++)
	{
		cout << prices[i] << " " << endl;
	}
	return 0;


}


