// lab 2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    int steps, total = 0, count = 0;
    int highest = 0, highestDay = 0;
    double average;

    for (int day = 1; day <= 7; day++)
    {
        cout << "Enter steps for day " << day << ": ";
        cin >> steps;

        while (steps < 0 || steps > 50000)
        {
            cout << "Invalid input. Enter steps between 0 and 50000: ";
            cin >> steps;
        }

        total = total + steps;

        if (steps >= 10000)
        {
			count = count + 1;
        }

        if (steps > highest || day == 1)
        {
            highest = steps;
            highestDay = day;
        }
    }

    average = total / 7;

    cout << "Total steps for the week: " << total << endl;
    cout << "Daily average: " << average << endl;
    cout << "Days reaching 10000 steps: " << count << endl;
    cout << "Highest steps: " << highest << endl;
    cout << "Highest steps occurred on day: " << highestDay << endl;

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
