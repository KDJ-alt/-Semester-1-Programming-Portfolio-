// nov 4th lab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

/*

int main() 
{
    //PART A, QUESTION NUMBER 1 -- Electricity Bill for eight rooms
    /*
    int room = 1;
    double total_bill = 0;
    int count_exceeded = 0;

    while (room <= 8) 
    {
        double units;
        cout << "Enter units consumed for Room " << room << ": ";
        cin >> units;

        while (units < 0) 
        {
            cout << "Units cannot be negative. Please enter a valid value for Room " << room << ": ";
            cin >> units;
        }

        double bill = 0;
        if (units <= 100) 
        {
            bill = units * 22;
        }
        else 
        {
            bill = (100 * 22) + ((units - 100) * 30);
        }

        cout << "Bill for Room " << room << ": Rs. " << bill << "\n\n";

        total_bill += bill;
        if (bill > 3000) {
            count_exceeded++;
        }

        room++;
    }

    cout << "Total bill for all eight rooms: Rs. " << total_bill << endl;
    cout << "Number of rooms exceeding Rs. 3000: " << count_exceeded << endl;

    return 0;
}

int main()
{
    //QUESTION 2 -- Weekly step count

    int day = 1;
    int total_steps = 0;
    int target_days = 0;
    int highest_steps = -1;
    int highest_day = 1;

    while (day <= 7) 
    {
        int steps;
        cout << "Enter steps walked for day " << day << ": ";
        cin >> steps;

        while (steps < 0 || steps > 50000) 
        {
            cout << "Invalid entry. Steps must be between 0 and 50000.\n";
            cout << "Re enter steps for Day " << day << ": ";
            cin >> steps;
        }

        total_steps += steps;

        if (steps >= 10000) 
        {
            target_days++;
        }

        if (steps > highest_steps) 
        {
            highest_steps = steps;
            highest_day = day;
        }

        day++;
    }

    double average_steps = total_steps / 7.0;

    cout << "Total steps for the week: " << total_steps << endl;
    cout << "Daily average steps: " << average_steps << endl;
    cout << "Days target reached (10000+ steps): " << target_days << endl;
    cout << "Highest step count: " << highest_steps << " (Day " << highest_day << ")" << endl;

    return 0;

} */

//QUESTION 3 -- Displaying a welcome message
/* 
void DisplayMessage();

int main()
{
    DisplayMessage();
    return 0;
}

void DisplayMessage()
{
    cout << "Welcome to Programming Fundementals Lab" << endl;
}
*/


//QUESTION 4 -- Multication table


/* void Multiplication(int);

int main()
{
    int num;
    cout << "Please eneter the number you want the table of: ";
    cin >> num;
    Multiplication(num);
    return 0;
}

void Multiplication(int num)
{
    int n;
    for (n = 1; n <= 10; n++)
    {
        cout << num << " x " << n << " = " << (num * n) << endl;
    }
}
*/


//QUESTION 5 -- Finding the highest score

/*
int GreatestGrade(int, int, int);

int main()
{
    int mark1, mark2, mark3;
    cout << "Marks of student 1: ";
    cin >> mark1;

    cout << "Marks of student 2: ";
    cin >> mark2;

    cout << "Marks of student 3: ";
    cin >> mark3;

    int Greatest = GreatestGrade(mark1, mark2, mark3);

    cout << "Highest grade between the three students: " << Greatest << endl;
    return 0;
}

int GreatestGrade(int num1, int num2, int num3)
{
    int max = num1;

    if (max < num2)
    {
        max = num2;
    }
    else
    {
        if (max < num3)
        {
            max = num3;
        }
    }
    return max;
}
*/


//QUESTION 6 -- Even or Odd check

/*

int EvenOrOdd(int)
{
    int num;
    cout << "Enter an integer to check if it's even or odd: ";
    cin >> num;

    if (num % 2 == 0)
    {
        cout << num << " is even" << endl;
    }
    else
        cout << num << " is odd" << endl;
    return num;
}

int main(int num)
{
    EvenOrOdd(num);
}
*/


//QUESTION 7 -- Percentage and grade

/*
char Grade(int);

char main()
{
    int marks;
    cout << "enter marks" << endl;
    cin >> marks;

    char finally = Grade(marks);
    
}

char Grade(int marks)
{
    char grade;
    if (marks >= 80 && marks <= 100)
        grade = 'A';
    else if (marks >= 70 && marks <= 80)
        grade = 'B';
    else if (marks >= 60 && marks <= 70)
        grade = 'C';
    else
        grade = 'F';

    cout << "your grade is: " << grade << endl;
    return grade;
}
*/

//QUESTION 8 -- Rectangualr calculator
/*

int AreaCalc(int, int);
int PerimeterCalc(int, int);

int main()
{
    int length = 9, width = 10;
    int AREA = AreaCalc(length, width);

    int PERIMETER = PerimeterCalc(length, width);

    return 0;
}

int AreaCalc(int length, int width)
{
    int Area = length + width;
    cout << "Area: " << Area << endl;
    return Area;
}


int PerimeterCalc(int length, int width)
{
    int Perimeter = 2 * (length + width);

    cout << "Perimeter: " << Perimeter << endl;
    return Perimeter;
}
*/


//QUESTION 9 -- Calculator using functions

/*
double Add(double, double);
double Subtract(double, double);
double Multiply(double, double);
double Divide(double, double);

int main() 
{
    int choice;
    double num1, num2;

    cout << "1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n";
    cout << "Choice: ";
    cin >> choice;

    if (choice < 1 || choice > 4) 
    {
        cout << "Invalid menu choice." << endl;
        return 0;
    }

    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    switch (choice) 
    {
    case 1:
        cout << "Result = " << Add(num1, num2) << endl;
        break;
    case 2:
        cout << "Result = " << Subtract(num1, num2) << endl;
        break;
    case 3:
        cout << "Result = " << Multiply(num1, num2) << endl;
        break;
    case 4:
        if (num2 == 0) 
        {
            cout << "Error: Division by zero is not allowed." << endl;
        }
        else 
        {
            cout << "Result = " << Divide(num1, num2) << endl;
        }
        break;
    }

    return 0;
}

double Add(double a, double b) 
{
    return a + b;
}

double Subtract(double a, double b) 
{
    return a - b;
}

double Multiply(double a, double b) 
{
    return a * b;
}

double Divide(double a, double b) 
{
    return a / b;
}
*/

//brain went offline aha, goodnight.

//QUESTION 10 -- Courier parcel charges and recipt system



int main()
{
    int Rate;
    cout << "Company xyz" << endl;
    cout << "1. Zone 1 (Same City) = Rs. 100\n. Zone 2 (Within Punjab) = Rs. 180\n. Zone 3 (Other Provinces) = Rs. 250\n";
    cout << "Rate: ";
    cin >> Rate;

    if (Rate < 1 || Rate > 3)
    {
        cout << "Invalid choice." << endl;
        return 0;
    }
}








