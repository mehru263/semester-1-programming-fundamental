// ConsoleApplication20.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;


int main()
{
	double transport, accommodation, food, activity;
	cout << "Enter the transport expense: ";
	cin >> transport;
	cout << "Enter the accommodation expense: ";
	cin >> accommodation;
	cout << "Enter the food expense: ";
	cin >> food;
	cout << "Enter the activity expense: ";
	cin >> activity;
	CalculateTotalExpense(transport, accommodation, food, activity);
	return 0;
}   

double CalculateTotalExpense(double transport,
    double accommodation,
    double food,
    double activity)
{
    double totalExpense;

    totalExpense = transport + accommodation + food + activity;

    cout << " TRIP EXPENSE CALCULATION : \n";

    cout << "Transport Expense = Rs" << transport << endl;
    cout << "Accommodation Expense = Rs" << accommodation << endl;
    cout << "Food Expense = Rs" << food << endl;
    cout << "Activity Expense = Rs" << activity << endl;

    cout << "Total expense =" << (food + transport + accommodation + activity) << endl;

    cout << "Total trip is = Rs" << totalExpense << endl;

    return totalExpense;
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
