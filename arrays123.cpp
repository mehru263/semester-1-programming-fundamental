// arrays123.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>
using namespace std;

// =====================================================
// FUNCTION PROTOTYPES
// =====================================================

// 1D ARRAY FUNCTIONS
void inputArray(int arr[], int size);
void displayArray(int arr[], int size);
int calculateSum(int arr[], int size);
float calculateAverage(int arr[], int size);
int findMaximum(int arr[], int size);
int findMinimum(int arr[], int size);
int countEven(int arr[], int size);
int countOdd(int arr[], int size);
void linearSearch(int arr[], int size, int search);
void bubbleSort(int arr[], int size);

// 2D ARRAY FUNCTIONS
void inputMatrix(int arr[][3], int rows);
void displayMatrix(int arr[][3], int rows);
int calculateMatrixSum(int arr[][3], int rows);

// NORMAL FUNCTIONS
int add(int a, int b);
void displayMessage();
void swapValues(int& a, int& b);
int checkPass(int marks);

// RECURSIVE FUNCTIONS
int factorial(int n);
int recursiveSum(int n);
int power(int base, int exponent);
int fibonacci(int n);


// =====================================================
// MAIN FUNCTION
// =====================================================

int main()
{
    int choice;

    do
    {
        cout << "\n========== C++ CONCEPT LIBRARY ==========\n";

        cout << "\n1. 1D Array";
        cout << "\n2. 2D Array";
        cout << "\n3. Functions";
        cout << "\n4. Searching";
        cout << "\n5. Sorting";
        cout << "\n6. Recursive Factorial";
        cout << "\n7. Recursive Sum";
        cout << "\n8. Recursive Power";
        cout << "\n9. Fibonacci";
        cout << "\n10. Pass by Reference";
        cout << "\n11. Input Validation";
        cout << "\n12. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;


        // =================================================
        // CONCEPT 1: 1D ARRAY
        // Input, Display, Sum, Average, Maximum, Minimum
        // =================================================

        if (choice == 1)
        {
            int arr[5];

            inputArray(arr, 5);

            displayArray(arr, 5);

            cout << "\nSum: " << calculateSum(arr, 5);

            cout << "\nAverage: "
                << calculateAverage(arr, 5);

            cout << "\nMaximum: " << findMaximum(arr, 5);

            cout << "\nMinimum: " << findMinimum(arr, 5);

            cout << "\nEven Numbers: " << countEven(arr, 5);

            cout << "\nOdd Numbers: " << countOdd(arr, 5);
        }


        // =================================================
        // CONCEPT 2: 2D ARRAY
        // Matrix Input, Display and Sum
        // =================================================

        else if (choice == 2)
        {
            int matrix[3][3];

            inputMatrix(matrix, 3);

            displayMatrix(matrix, 3);

            cout << "\nMatrix Sum: "
                << calculateMatrixSum(matrix, 3);
        }


        // =================================================
        // CONCEPT 3: FUNCTIONS
        // Parameters, Arguments, Return Values and Void
        // =================================================

        else if (choice == 3)
        {
            int a, b;

            displayMessage();

            cout << "\nEnter first number: ";
            cin >> a;

            cout << "Enter second number: ";
            cin >> b;

            cout << "Addition: " << add(a, b);

            int marks;

            cout << "\nEnter marks: ";
            cin >> marks;

            if (checkPass(marks) == 1)
            {
                cout << "Student Passed";
            }
            else
            {
                cout << "Student Failed";
            }
        }


        // =================================================
        // CONCEPT 4: LINEAR SEARCH
        // Find a Specific Value in an Array
        // =================================================

        else if (choice == 4)
        {
            int arr[5];
            int search;

            inputArray(arr, 5);

            cout << "Enter value to search: ";
            cin >> search;

            linearSearch(arr, 5, search);
        }


        // =================================================
        // CONCEPT 5: BUBBLE SORT
        // Arrange Array in Ascending Order
        // =================================================

        else if (choice == 5)
        {
            int arr[5];

            inputArray(arr, 5);

            bubbleSort(arr, 5);

            cout << "\nSorted Array: ";

            displayArray(arr, 5);
        }


        // =================================================
        // CONCEPT 6: RECURSION - FACTORIAL
        // =================================================

        else if (choice == 6)
        {
            int n;

            cout << "Enter number: ";
            cin >> n;

            if (n >= 0 && n <= 12)
            {
                cout << "Factorial: " << factorial(n);
            }
            else
            {
                cout << "Enter a number from 0 to 12";
            }
        }


        // =================================================
        // CONCEPT 7: RECURSION - SUM OF NATURAL NUMBERS
        // =================================================

        else if (choice == 7)
        {
            int n;

            cout << "Enter number: ";
            cin >> n;

            if (n >= 0)
            {
                cout << "Sum: " << recursiveSum(n);
            }
            else
            {
                cout << "Invalid Number";
            }
        }


        // =================================================
        // CONCEPT 8: RECURSION - POWER
        // =================================================

        else if (choice == 8)
        {
            int base, exponent;

            cout << "Enter base: ";
            cin >> base;

            cout << "Enter exponent: ";
            cin >> exponent;

            if (exponent >= 0)
            {
                cout << "Answer: "
                    << power(base, exponent);
            }
            else
            {
                cout << "Exponent must be non-negative";
            }
        }


        // =================================================
        // CONCEPT 9: FIBONACCI USING RECURSION
        // =================================================

        else if (choice == 9)
        {
            int terms;

            cout << "Enter number of terms (1-15): ";
            cin >> terms;

            if (terms >= 1 && terms <= 15)
            {
                for (int i = 0; i < terms; i++)
                {
                    cout << fibonacci(i) << " ";
                }
            }
            else
            {
                cout << "Invalid Number of Terms";
            }
        }


        // =================================================
        // CONCEPT 10: PASS BY REFERENCE
        // Change Original Variables
        // =================================================

        else if (choice == 10)
        {
            int a, b;

            cout << "Enter first number: ";
            cin >> a;

            cout << "Enter second number: ";
            cin >> b;

            cout << "\nBefore Swapping: "
                << a << " " << b;

            swapValues(a, b);

            cout << "\nAfter Swapping: "
                << a << " " << b;
        }


        // =================================================
        // CONCEPT 11: INPUT VALIDATION
        // Keep Asking Until Valid Input
        // =================================================

        else if (choice == 11)
        {
            int marks;

            cout << "Enter marks (0-100): ";
            cin >> marks;

            while (marks < 0 || marks > 100)
            {
                cout << "Invalid! Enter again: ";
                cin >> marks;
            }

            cout << "Valid Marks: " << marks;
        }


        // =================================================
        // INVALID MENU CHOICE
        // =================================================

        else if (choice != 12)
        {
            cout << "Invalid Choice!";
        }

    } while (choice != 12);


    cout << "\nProgram Ended.";

    return 0;
}


// =====================================================
// SECTION 1: 1D ARRAY FUNCTIONS
// =====================================================


// Input values into a 1D array

void inputArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "Enter value: ";
        cin >> arr[i];
    }
}


// Display all array elements

void displayArray(int arr[], int size)
{
    cout << "\nArray Elements: ";

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}


// Calculate sum of array elements

int calculateSum(int arr[], int size)
{
    int sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum = sum + arr[i];
    }

    return sum;
}


// Calculate average

float calculateAverage(int arr[], int size)
{
    int sum = calculateSum(arr, size);

    return (float)sum / size;
}


// Find maximum value

int findMaximum(int arr[], int size)
{
    int maximum = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] > maximum)
        {
            maximum = arr[i];
        }
    }

    return maximum;
}


// Find minimum value

int findMinimum(int arr[], int size)
{
    int minimum = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] < minimum)
        {
            minimum = arr[i];
        }
    }

    return minimum;
}


// Count even numbers

int countEven(int arr[], int size)
{
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] % 2 == 0)
        {
            count++;
        }
    }

    return count;
}


// Count odd numbers

int countOdd(int arr[], int size)
{
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] % 2 != 0)
        {
            count++;
        }
    }

    return count;
}


// =====================================================
// SECTION 2: SEARCHING
// =====================================================

void linearSearch(int arr[], int size, int search)
{
    int found = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] == search)
        {
            cout << "Value Found at Index: " << i;

            found = 1;

            break;
        }
    }

    if (found == 0)
    {
        cout << "Value Not Found";
    }
}


// =====================================================
// SECTION 3: SORTING
// BUBBLE SORT - ASCENDING ORDER
// =====================================================

void bubbleSort(int arr[], int size)
{
    int temp;

    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];

                arr[j] = arr[j + 1];

                arr[j + 1] = temp;
            }
        }
    }
}


// =====================================================
// SECTION 4: 2D ARRAY FUNCTIONS
// =====================================================


// Input values into a 2D array

void inputMatrix(int arr[][3], int rows)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << "Enter value [" << i << "][" << j << "]: ";

            cin >> arr[i][j];
        }
    }
}


// Display a 2D array

void displayMatrix(int arr[][3], int rows)
{
    cout << "\nMatrix:\n";

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << arr[i][j] << " ";
        }

        cout << endl;
    }
}


// Calculate sum of all matrix elements

int calculateMatrixSum(int arr[][3], int rows)
{
    int sum = 0;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            sum = sum + arr[i][j];
        }
    }

    return sum;
}


// =====================================================
// SECTION 5: NORMAL FUNCTIONS
// =====================================================


// Void function - does not return anything

void displayMessage()
{
    cout << "\nWelcome to C++ Functions!";
}


// Function with parameters and return value

int add(int a, int b)
{
    return a + b;
}


// Pass by reference - swap original values

void swapValues(int& a, int& b)
{
    int temp = a;

    a = b;

    b = temp;
}


// Function returning a result based on condition

int checkPass(int marks)
{
    if (marks >= 50)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}


// =====================================================
// SECTION 6: RECURSIVE FUNCTIONS
// =====================================================


// FACTORIAL USING RECURSION

int factorial(int n)
{
    // Base Case
    if (n == 0 || n == 1)
    {
        return 1;
    }

    // Recursive Case
    return n * factorial(n - 1);
}


// SUM OF NATURAL NUMBERS USING RECURSION

int recursiveSum(int n)
{
    // Base Case
    if (n == 0)
    {
        return 0;
    }

    // Recursive Case
    return n + recursiveSum(n - 1);
}


// POWER USING RECURSION

int power(int base, int exponent)
{
    // Base Case
    if (exponent == 0)
    {
        return 1;
    }

    // Recursive Case
    return base * power(base, exponent - 1);
}


// FIBONACCI USING RECURSION

int fibonacci(int n)
{
    // Base Cases

    if (n == 0)
    {
        return 0;
    }

    if (n == 1)
    {
        return 1;
    }

    // Recursive Case

    return fibonacci(n - 1) + fibonacci(n - 2);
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
