// PostMid_Prac.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
#include <string>
#include <iomanip>

/*
////////////////////////////

int displayMenu(int total)
{
	
	int choice;
	const int menuFood = 5;
	const int menuPrices = 5;
	string menuOptions[menuFood] = { "Burger", "Pizza Slice", 
									"Sandwich", "Coffee",
									"Exit Menu" };

	int menuPriceArray[menuPrices] = { 250, 300, 180, 120 };


	for (int i = 0; i < 5; i++)
	{
		cout << i+1 << ". " << menuOptions[i] << "--- PKR " << menuPriceArray[i] << endl;
	
	}

	cout << "Please choose what you want to buy!: " << endl;

	cin >> choice;
	if (choice == '1') total = total + 250;
	if (choice == '2') total = total + 300;
	if (choice == '3') total = total + 180;
	if (choice == '4') total = total + 120;


	cout << "choice " << choice << " added." << endl;
	cout << "total: " << total;

	if (choice != 0 || choice < 5 || choice > 0)
	{
		for (int i = 0; i < 5; i++)
		{
			cout << i + 1 << ". " << menuOptions[i] << "--- PKR " << menuPriceArray[i] << endl;

		}
	

		cout << "Please choose what you want to buy!: " << endl;

		cin >> choice;
		
		if (choice == 0)
		{


		}

		cout << "choice " << choice << " added." << endl;

		if (choice == '1') total = total + 250;
		if (choice == '2') total = total + 300;
		if (choice == '3') total = total + 180;
		if (choice == '4') total = total + 120;
	}
	
	return choice;
}

int main()
{
	int total = 0;
	displayMenu(total);
}  

//////////////////


int main()
{
	int rows;

	cout << "rows?: ";
	cin >> rows;

	for (int currentrow = 1; currentrow <= rows; currentrow++) //initially we're on row 1 -> row 2 ... -> row row
	{
		int spaces = rows - currentrow; //spaces : total rows - current row : for the start spaces

		for (int spaceCount = 1; spaceCount <= spaces; spaceCount++)
		{
			cout << " ";
		}

		int stars = (2 * currentrow) - 1 ;

		for (int starCount = 1; starCount <= stars; starCount++)
		{
			cout << "*";
		}
		cout << endl;
	}

}
//////////////////////



int main()
{
	int N, num, divisor, isPrime;

	cout << "enter a range: ";
	cin >> N;

	while (num <= N)
	{
		isPrime = 1; //assume a prime
		divisor = 2;  //for resetting
	}

	while (divisor <= (num / 2))
	{
		if ((num % divisor) == 0)
		{
			isPrime = 0;
		}
	}
}

//////////////////////////////


int main()
{
	int num;


	cout << "enter an number" << endl;
	cin >> num;

	for (int i = num; i >= 1; i--)
	{

		for (int j = i; j >= 1; j--)
		{
			cout << j << " ";
		}

		cout << endl;
	}


	int newNum;

	cout << "enter an number" << endl;
	cin >> newNum;

	for (int i = 1; i <= newNum; i++)
	{

		for (int j = 1; j <= i; j++)
		{
			cout << j << " ";
		}

		cout << endl;
	}


	int star;
	cout << "enter range: ";
	cin >> star;


	for (int i = star; i >= 1; i--)
	{
		int x = star - i;
		
		for (int j = x; j >= 1; j--)
		{
			cout << " ";
		}


		int y = (2 * i) - 1; 

		for (int k = y; k >= 1; k--)
		{
			cout << "*";
		}
		cout << endl;
	}



	int rows;

	cout << "rows?: ";
	cin >> rows;

	for (int currentrow = rows; currentrow >= 1; currentrow--) //initially we're on row 1 -> row 2 ... -> row row
	{
		int spaces = rows - currentrow; //spaces : total rows - current row : for the start spaces

		for (int spaceCount = spaces; spaceCount >= 1; spaceCount--)
		{
			cout << " ";
		}

		int stars = (2 * currentrow) - 1;

		for (int starCount = stars; starCount >= 1; starCount--)
		{
			cout << "*";
		}
		cout << endl;
	}

}

///////////////////////////////////////


int main()
{
	cout << "For tables from 1 to 10" << endl;

	for (int numbers = 1; numbers <= 10; numbers++)
	{
		for (int i = 1; i <= 10; i++)
		{
			cout << setw(4) << i * numbers;
		}
		cout << endl;
	}

}


///////////////////////////////////////



int main()
{
	int n;
	cout << "enter a number n: ";
	cin >> n;

	cout << "table of stars n x n: " << endl;

	for (int i = 1; i <= n; i++)
	{
		cout << "*";
	}
	cout << endl;

	for (int j = 1; j <= n - 2; j++)
	{
		int x = n - 1;
		cout << "*" << setw(x) << "*" << endl;

	}
	for (int i = 1; i <= n; i++)
	{
		cout << "*";
	}

}
///////////////////////////////


int main()
{
	int facto, factorial = 1;
	cout << "enter a number: ";
	cin >> facto;

	cout << "We'l be calulating factorials now!!" << endl;

	for (int i = facto; i >= 1; i--)
	{
		factorial *= i;
	}

	cout << facto << "! = " << factorial;

}

///////////////////////////////




int main()
{
	int temp;
	for (int i = 1; i <= 999; i++)
	{
		int sum = 0;
		temp = i;

		while (temp > 0)
		{
			int last = temp % 10;
			sum += (last * last * last);

			temp /= 10;
		}

		if (sum == i)
		{
			cout << i << " ";
		}
	}
}

//////////////////////////////////




int main()
{
	int sum = 0, num, i = 1;

	cout << "enter a number num: ";
	cin >> num;


	while (i <= num)
	{
		int suminside = 0;
		int current = 1;

		while (current <= i)
		{
			suminside += current;
			current++;
		}

		sum += suminside;
		i++;
	}
	cout << "Sum: " << sum;
}

//////////////////////////////////////



int main()
{
	int NUM;
	cout << "Num: ";
	cin >> NUM;

	int sum = 0, i = 1;

	while (i <= NUM)
	{
		int fact = 1;
		int mult = 1;

		while (mult <= i)
		{
			fact += mult;
			mult++;
		}
		sum += fact;
		i++;
	}
	cout << "sum: " << sum;
	
}


///////////////////////////
//try one with "yay"

int main()
{
	int row;
	cout << "Rows: ";
	cin >> row;

	for (int nums = 1; nums <= row; nums++)
	{


		for (int i = 2; i <= nums + 1; i++)
		{
			cout << " yay ";
		}
		cout << endl;
	}
}

///////////////////
//actual attempt

int main()
{
	int row;
	cout << "Rows: ";
	cin >> row;
	int counter = 1;

	for (int nums = 1; nums <= row; nums++)
	{
	

		for (int i = 1; i <= nums; i++)
		{
			cout << counter << " ";
			counter++;
		}
		cout << endl;
	}
}



int main()
{
	int choice;

	
	cout << "1. Multiplication table of a number" << endl;
	cout << "2. Factorial calculation" << endl;
	cout << "3. Prime or not?" << endl;
	cout << "4. Exit" << endl;
	cout << "Please enter your choice or 0 to exit: ";

	cin >> choice;

	while (choice < 1 || choice > 4)
	{
		cout << "Invalid, enter again: " << endl;

		
		cout << "1. Multiplication table of a number" << endl;
		cout << "2. Factorial calculation" << endl;
		cout << "3. Prime or not?" << endl;
		cout << "4. Exit" << endl;
		cout << "Please enter your choice or 0 to exit: ";

		cin >> choice;
	}

	cout << endl;
	
	if (choice == 1)
	{
		int num;
		cout << "Enter a number: ";
		cin >> num;

		for (int i = 0; i < 10; i++)
		{
			cout << num << " x " << i << " = " << num * i << endl;
		}
		main();
	}
	else if (choice == 2)
	{
		int num, factorial = 1;
		cout << "Enter a number: ";
		cin >> num;
		int i = num;
		while (i >= 1)
		{
			factorial *= i;
			i--;
		}
		cout << num << "! = " << factorial << endl;

		main();
	}
	else if (choice == 3)
	{
		int counter = 0, num;
		cout << "Enter a number: ";
		cin >> num;

		for (int i = 0; i <= num; i++)
		{
			if (num % i == 0)
			{
				counter++;
			}
		}

		if (counter == 2)
		{
			cout << num << " is a prime number." << endl;
		}
		else
		{
			cout << num << " isn't a prime number." << endl;
		}

		main();

	}
	else if (choice == 4)
	{
		cout << "Goodbye!!!!!!" << endl;
	}
}
/////////////////////////////////////////

*/























































































