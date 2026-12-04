// C++ CODE PF ASSIGNMENT.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

int main()
{
    const int N = 8;

    // Arrays to store vehicle data
    string vehicleType[N];
    int duration[N];
    string permit[N];

    // Counters and accumulators
    int totalVehicles = 0;
    int allowedCount = 0;
    int notAllowedCount = 0;
    int studentAllowed = 0;
    int staffAllowed = 0;
    int totalAllowedHours = 0;
    int maxDuration = 0;

    // Input data for 8 vehicles
    for (int count = 0; count < N; count++)
    {
        cout << "Vehicle " << count + 1 << endl;

        cout << "Enter vehicle type (Student/Staff) ";
        cin >> vehicleType[count];

        cout << "Enter parking duration ";
        cin >> duration[count];

        cout << "Enter permit (Yes/No) ";
        cin >> permit[count];

        totalVehicles = totalVehicles + 1;

        // Check permit
        if (permit[count] == "Yes")
        {
            // Check Student vehicle
            if (vehicleType[count] == "Student")
            {
                if (duration[count] <= 4)
                {
                    cout << "Allowed" << endl;

                    allowedCount = allowedCount + 1;
                    studentAllowed = studentAllowed + 1;
                    totalAllowedHours = totalAllowedHours + duration[count];

                    if (duration[count] > maxDuration)
                    {
                        maxDuration = duration[count];
                    }
                }
                else
                {
                    // Student has exceeded the 4-hour limit
                    cout << "Not Allowed" << endl;
                    notAllowedCount = notAllowedCount + 1;
                }
            }
            else
            {
                // Check Staff vehicle
                if (duration[count] <= 8)
                {
                    cout << "Allowed" << endl;

                    allowedCount = allowedCount + 1;
                    staffAllowed = staffAllowed + 1;
                    totalAllowedHours = totalAllowedHours + duration[count];

                    if (duration[count] > maxDuration)
                    {
                        maxDuration = duration[count];
                    }
                }
                else
                {
                    // Staff has exceeded the 8-hour limit
                    cout << "Not Allowed" << endl;
                    notAllowedCount = notAllowedCount + 1;
                }
            }
        }
        else
        {
            // Vehicle does not have a valid permit
            cout << "Not Allowed" << endl;
            notAllowedCount = notAllowedCount + 1;
        }
    }

    // Display final results


    cout << "Total vehicles processed "
        << totalVehicles << endl;

    cout << "Vehicles Allowed "
        << allowedCount << endl;

    cout << "Vehicles Not Allowed "
        << notAllowedCount << endl;

    cout << "Student vehicles Allowed "
        << studentAllowed << endl;

    cout << "Staff vehicles Allowed"
        << staffAllowed << endl;

    cout << "Total duration of Allowed vehicles "
        << totalAllowedHours << " hours" << endl;

    cout << "Maximum duration among Allowed vehicles "
        << maxDuration << " hours" << endl;

    // Check before calculating average
    if (allowedCount > 0)
    {
        double averageDuration =
            (double)totalAllowedHours / allowedCount;

        cout << "Average duration among Allowed vehicles: "
            << averageDuration << " hours" << endl;
    }
    else
    {
        cout << "No vehicles were allowed, so average cannot be calculated"
            << endl;
    }

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
