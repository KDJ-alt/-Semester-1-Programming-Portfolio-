// c++implimentationAssignment.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <string>

using namespace std;

int main()
{
    int AllowedCount = 0;
    int TotalVehicles = 0;
    int NotAllowedCount = 0;
    int StaffAllowedCount = 0;
    int StudentAllowedCount = 0;
    int LongestDuration = 0;
    int TotalAllowedDuration = 0;

    for (int counter = 1; counter <= 8; counter++)
    {
        string permit;
        string type;
        int duration;

        cout << "Enter valid permit (Yes/No): " << endl;
        cin >> permit;

        cout << "Enter duration in hours" << endl;
        cin >> duration;

        cout << "Enter vehicle type (Student/Staff): " << endl;
        cin >> type;

        TotalVehicles = TotalVehicles + 1;

        if (permit == "Yes")
        {
            if (type == "Student")
            {
                if (duration <= 4)
                {
                    cout << "Allowed" << endl;

                    AllowedCount = AllowedCount + 1;
                    StudentAllowedCount = StudentAllowedCount + 1;
                    TotalAllowedDuration = TotalAllowedDuration + duration;

                    if (duration > LongestDuration)
                    {
                        LongestDuration = duration;
                    }
                }
                else
                {
                    cout << "Not Allowed" << endl;
                    NotAllowedCount = NotAllowedCount + 1;
                }
            }
            else if (type == "Staff")
            {
                if (duration <= 8)
                {
                    cout << "Allowed" << endl;

                    AllowedCount = AllowedCount + 1;
                    StaffAllowedCount = StaffAllowedCount + 1;
                    TotalAllowedDuration = TotalAllowedDuration + duration;

                    if (duration > LongestDuration)
                    {
                        LongestDuration = duration;
                    }
                }
                else
                {
                    cout << "Not Allowed" << endl;
                    NotAllowedCount = NotAllowedCount + 1;
                }
            }
            else
            {
                cout << "Not Allowed" << endl;
                NotAllowedCount = NotAllowedCount + 1;
            }
        }
        else
        {
            cout << "Not Allowed" << endl;
            NotAllowedCount = NotAllowedCount + 1;
        }
    }

    cout << "Total number of vehicles that were processed: "
        << TotalVehicles << endl;

    cout << "Vehicles allowed to park: "
        << AllowedCount << endl;

    cout << "Student vehicles that are allowed: "
        << StudentAllowedCount << endl;

    cout << "Vehicles not allowed to park: "
        << NotAllowedCount << endl;

    cout << "Staff vehicles that are allowed "
        << StaffAllowedCount << endl;

    cout << "Longest duration "
        << LongestDuration << endl;

    if (AllowedCount > 0)
    {
        int AverageDuration = TotalAllowedDuration / AllowedCount;

        cout << "Average duration: "
            << AverageDuration << endl;
    }
    else
    {
        cout << "Avg can't be calculated as no vehicles have been processed."
            << endl;
    }

    return 0;
}