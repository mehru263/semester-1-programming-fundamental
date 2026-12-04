// ConsoleApplication23.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>
using namespace std;

int main()
{
    double transport, accommodation, food, activity;
    double totalExpense, budget;

    cout << "Enter Transport Expense: ";
    cin >> transport;

    cout << "Enter Accommodation Expense: ";
    cin >> accommodation;

    cout << "Enter Food Expense: ";
    cin >> food;

    cout << "Enter Activity Expense: ";
    cin >> activity;

    cout << "Enter Your Budget: ";
    cin >> budget;

    totalExpense = transport + accommodation + food + activity;

    cout << "\nTotal Trip Expense = Rs. " << totalExpense;

    if (totalExpense <= budget)
    {
        cout << "\nWithin Budget";
        cout << "\nRemaining Budget = Rs. " << budget - totalExpense;
    }
    else
    {
        cout << "\nOver Budget";
        cout << "\nExtra Amount = Rs. " << totalExpense - budget;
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
