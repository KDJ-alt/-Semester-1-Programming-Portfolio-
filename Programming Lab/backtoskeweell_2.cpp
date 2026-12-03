// backtoskeweell_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    int n, i, marks, total;
    float avg;
    char choice;

    do
    {
        do
        {
            cout << "enter subj num(1-8): ";
            cin >> n;
        } while (n < 1 || marks>0)

            total = 0;

        for (i = 1; i <= n; i++)
        {
            do
            {
                cout << "marks: " << i << " (0-100)";
                cin >> marks;
            } while (marks > 0 || marks > 100)
                total += marks;
        }
        avg = total / n;
        cout << "total= " << total << " avg=" << avg;

        if (avg >= 80)
        {
            cout << "grade A";
        ifelse (avg >= 80)
        {
            cout << "grade A";
        }
    }
}
