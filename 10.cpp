// 10.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    int choice, num, i, fact, count;

    do
    {
        cout << "\n===== MINI CALCULATOR =====" << endl;
        cout << "1. Multiplication Table" << endl;
        cout << "2. Factorial" << endl;
        cout << "3. Prime Number Check" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        do
        {
            if (choice < 1 || choice > 4)
            {
                cout << "Invalid choice! Enter again: ";
                cin >> choice;
            }

        } while (choice < 1 || choice > 4);

        if (choice == 1)
        {
            cout << "Enter a number: ";
            cin >> num;

            for (i = 1; i <= 10; i++)
            {
                cout << num << " x " << i << " = " << num * i << endl;
            }
        }

        else if (choice == 2)
        {
            cout << "Enter a number: ";
            cin >> num;

            fact = 1;
            i = 1;

            while (i <= num)
            {
                fact = fact * i;
                i++;
            }

            cout << "Factorial = " << fact << endl;
        }

        else if (choice == 3)
        {
            cout << "Enter a number: ";
            cin >> num;

            count = 0;

            for (i = 1; i <= num; i++)
            {
                if (num % i == 0)
                {
                    count++;
                }
            }

            if (num > 1 && count == 2)
            {
                cout << "Prime Number" << endl;
            }
            else
            {
                cout << "Not a Prime Number" << endl;
            }
        }

        else if (choice == 4)
        {
            cout << "Calculator Closed!" << endl;
        }

    } while (choice != 4);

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
