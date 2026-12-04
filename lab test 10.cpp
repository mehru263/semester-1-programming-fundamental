// lab test 10.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
using namespace std;

int main()
{
    int units, bill;
    int totalBill = 0;
    int count = 0;

    for (int i = 1; i <= 8; i++)
    {
        cout << "Enter units for room " << endl;
        cin >> units;

        while (units < 0)
        {
            cout << "Invalid units! Enter again: ";
            cin >> units;
        }

        if (units <= 100)
        {
            bill = units * 22;
        }
        else
        {
            bill = (100 * 22) + ((units - 100) * 30);

        }


        cout << "Bill for room " << i << " = Rs. " << bill << endl;

        totalBill = totalBill + bill;

        if (bill > 3000)
        {
            count++;
        }
    }

    cout << "Total bill of all rooms = Rs " << totalBill << endl;
    cout << "Rooms with bill above Rs 3000 = " << count << endl;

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
