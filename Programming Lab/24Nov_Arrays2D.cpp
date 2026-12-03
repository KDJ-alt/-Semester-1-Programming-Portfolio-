// 24Nov_Arrays2D.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
#include <iomanip>
/*
int main()
{
	string studName[5];
	int studMark[5][3];



	cout << "Please enter the student's name" << endl;
	for (int i = 0; i < 5; i++)
	{
		cin >> studName[i];
	}

	cout << " " << endl;


	for (int classSize = 0; classSize < 5; classSize++)
	{
		int avgPerStudent = 0, total = 0, distinctionCount = 0, meritCount = 0, passCount = 0, failCount = 0;


		for (int subjNum = 0; subjNum < 3; subjNum++)
		{
			cout << "enter marks for student " << endl;
			cin >> studMark[classSize][subjNum];

			if (studMark[classSize][subjNum] < 0 || studMark[classSize][subjNum] > 100)
			{
				cout << "Invalid input, try again: " << endl;
				cin >> studMark[classSize][subjNum];
			}

			total = total + studMark[classSize][subjNum];
			
		}

		avgPerStudent = total / 3;

		cout << "Total in all subjects is " << total << endl;
		cout << "The averge is " << avgPerStudent << endl;


		if (avgPerStudent >= 70)
		{
			cout << "Grade: Distinction" << endl;
			distinctionCount = distinctionCount + 1;
		}
		else if (avgPerStudent >= 55 && avgPerStudent < 70)
		{
			cout << "Grade: Merit" << endl;
			meritCount = meritCount + 1;
		}
		else if (avgPerStudent >= 40 && avgPerStudent < 55)
		{
			cout << "Grade: Pass" << endl;
			passCount = passCount + 1;
		}
		else
		{
			cout << "Grade: Fail" << endl;
			failCount = failCount + 1;
		}

		cout << " " << endl;
	}

}


//QUE NUMBER --- 2


int main() {
	int hours[5];
	double payRate[5];
	double grossPay[5];
	double totalPayroll = 0;

	for (int i = 0; i < 5; i++) {
		cout << "Employee " << i + 1 << ": ";
		cin >> hours[i] >> payRate[i];
		grossPay[i] = hours[i] * payRate[i];
		totalPayroll += grossPay[i];
	}

	int highestEmp = 0;
	for (int i = 1; i < 5; i++) {
		if (grossPay[i] > grossPay[highestEmp]) {
			highestEmp = i;
		}
	}

	cout << fixed << setprecision(2);
	cout << "\nEmployee Payroll:" << endl;
	for (int i = 0; i < 5; i++) {
		cout << "Employee " << i + 1 << ": Hours = " << hours[i]
			<< ", Rate = " << payRate[i]
			<< ", Gross Pay = " << grossPay[i] << endl;
	}

	cout << "Total Payroll: " << totalPayroll << endl;
	cout << "Highest Gross Pay: Employee " << highestEmp + 1 << endl;

	return 0;
}
*/
//QUE NUMBER --- 3


void getScores(int scores[], int size) {
	cout << "Enter " << size << " test scores:" << endl;
	for (int i = 0; i < size; i++) {
		cin >> scores[i];
	}
}

void displayScores(const int scores[], int size) {
	cout << "Entered Scores: ";
	for (int i = 0; i < size; i++) {
		cout << scores[i] << " ";
	}
	cout << endl;
}

int calculateTotal(const int scores[], int size) {
	int total = 0;
	for (int i = 0; i < size; i++) {
		total += scores[i];
	}
	return total;
}

int findLowest(const int scores[], int size) {
	int lowest = scores[0];
	for (int i = 1; i < size; i++) {
		if (scores[i] < lowest) {
			lowest = scores[i];
		}
	}
	return lowest;
}

int main() {
	const int SIZE = 5;
	int scores[SIZE];

	getScores(scores, SIZE);
	displayScores(scores, SIZE);

	int total = calculateTotal(scores, SIZE);
	double average = static_cast<double>(total) / SIZE;
	int lowest = findLowest(scores, SIZE);

	cout << fixed << setprecision(2);
	cout << "Total Score: " << total << endl;
	cout << "Average Score: " << average << endl;
	cout << "Lowest Score: " << lowest << endl;

	return 0;
}

















