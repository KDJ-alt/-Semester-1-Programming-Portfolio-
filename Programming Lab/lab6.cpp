// lab6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip> // for set percison for the decimal
using namespace std;

//conditional operators, switch, while loop + input validation

//conditional operator

int main()
{
	/* int x = -3, y = 0, z = 0;
	x < 0 ? y = 10 : z = 20; 
	cout << "?: -> y=" << y << " z=" << z << endl; // w/ conditional operator

	y = 0; z = 0; //through if else, same result is gained. also we're resetting here y and z = 0
	if (x < 0) 
		y = 10;
	else
		z = 20; 
	cout << "if/else -> y=" << y << " z=" << z << endl;
	return 0; */ 

	//conditional operator format: cout << "?: -> y=" << y << " z=" << z << endl;


	/*const double PAY_RATE = 50.0;
	const int MIN_HOURS = 5;
	double charges, hours;

	cout << "how many hours were worked?: ";
	cin >> hours;

	hours = hours < MIN_HOURS ? MIN_HOURS : hours; //cond operator
	//if less than min hours ---- store in min hours + saved to hours --- if not true it's stored in hours alone
	//what gets stored if true will be 5 (line 30) else whatever value you set for it

	charges = PAY_RATE * hours;


	cout << fixed << showpoint << setprecision(2) //this is so that 2 decimal spaces show
	//the (2) represents decimal spaces. u can change it however you want
		<< "The charges are $" << charges << endl;

	return 0; */




	//NEXT PART: The Switch Statement

	//break + default
	/*char choice;

	cout << "enter A, B or C: ";
	cin >> choice;
	switch (choice)
	{
	case 1:
	case 'a': 
	case 'A': cout << "u entered A" << endl;
		break;	//entering break is imp a w.o it all options show up

	case 'B': cout << "you entered B. \n";
		break;

	case 'C': cout << "you entered C.\n";
		break;

	default: cout << "you entered neither A, B or C.\n";

	}

	return 0;  */


	//fall through
	/*int modelNum;

	cout << "our TVs come in 3 models.\n";
	cout << "the 100, 200 and 300. Which do you want? ";
	cin >> modelNum;

	cout << "that model has the following features\n";

	switch (modelNum) //this compares modelNum to each choice 
	{

	case 300 : cout << "\tPicture-In-A-Picture.\n"; //only use '' for chars, not numbers
	case 200 : cout << "\tSterio Sound.\n";
	case 100 : cout << "\tRemote Control.\n";
		break;

	default: cout << "you can only chose the 100,";
		cout << "200 or 300.\n";
	}

	return 0; */





	//NEXT: The While Loop

	/*int number = 1;

	while (number <= 5)
	{
		cout << "Hello!\n"; //the {}'s are imp. without them the code runs infinite
		number++;
	}
	cout << "That's all!\n";
	return 0; */


	//pretest loop, body never runs

	/* int number = 6;
	while (number <= 7)
	{
		cout << "hello!\n";
		number++;

	}
	return 0; */

	//infinite loop : remove number++;





//NEXT: Input Validation with While!
	/*int number;
	cout << "enter a number less than 10: ";
	cin >> number;


	while (number >= 10)
	{
		cout << "invalid entry"
		<< "enter a number less than 10: ";
		cin >> number;

	}
	cout << "you entered " << number << endl;
	return 0; //if i enter a character or symbol it always displays: you entered 0. */

	

/* int marks;
cout << "enter your marks: ";
cin >> marks;

string PASS, FAIL;

string status = (marks >= 50) ? PASS : FAIL;

cout << "your status is: " << status << endl;

return 0; */
int num1, num2;
cout << "enter num1: ";
cin >> num1;
cout << "enter num2: ";
cin >> num2;


int larger = (num1 > num2) ? num1 : num2;

cout << "larger number is: " << larger;




}


//conditional operator format: cout << "?: -> y=" << y << " z=" << z << endl; ( the ?: -> just means this is the output of cond state

//cout << fixed << showpoint << setprecision(2) this is so that 2 decimal spaces show library: <iomanip> for setpercision

//case ' ': cout<<" \n";  ----->  for the switch statement ---- only use '' for chars not numbers
//	break; ------> entering break is imp a w.o it all options show up

//if you wanna remove case sensitivity (make lowercase also work):
//case 'a':
//case 'A': cout << "u entered A" << endl;
//	break;