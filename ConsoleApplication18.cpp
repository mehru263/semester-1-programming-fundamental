// ConsoleApplication18.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

// Function declarations
int MainMenu();
bool PlanTrip();
void Exit();

void Destination();
int InputTravellers();
int InputDuration();
double InputBudget();
void Activities();

bool Expenses(double budget);

double TransportExpenses();
double AccommodationExpenses();
double FoodExpenses();
double ActivityExpenses();

bool CalculateTotalExpense(double transport,
    double accommodation,
    double food,
    double activity,
    double budget);

bool CheckBudget(double total, double budget);
bool WithinBudget();
bool OverBudget();
bool AskAgain();


// MAIN PROGRAM
int main()
{
    bool continueProgram = true;

    while (continueProgram)
    {
        int choice = MainMenu();

        if (choice == 1)
        {
            continueProgram = PlanTrip();
        }
        else if (choice == 2)
        {
            Exit();
            continueProgram = false;
        }
        else
        {
            cout << "Invalid choice. Please try again.\n";
        }
    }

    return 0;
}


// MAIN MENU
int MainMenu()
{
    int choice;

    cout << "\n===== SMART TRAVEL PLANNER =====\n";
    cout << "1. Plan Trip\n";
    cout << "2. Exit\n";
    cout << "Enter your choice: ";
    cin >> choice;

    return choice;
}


// PLAN TRIP
bool PlanTrip()
{
    Destination();

    int travellers = InputTravellers();
    int duration = InputDuration();
    double budget = InputBudget();

    Activities();

    cout << "\nTrip Details:\n";
    cout << "Travellers: " << travellers << endl;
    cout << "Duration: " << duration << " days\n";
    cout << "Budget: Rs. " << budget << endl;

    return Expenses(budget);
}


// DESTINATION
void Destination()
{
    int choice;

    cout << "\nSelect Destination:\n";
    cout << "1. Multan\n";
    cout << "2. Karachi\n";
    cout << "3. Lahore\n";
    cout << "Enter choice: ";
    cin >> choice;

    while (choice < 1 || choice > 3)
    {
        cout << "Invalid choice. Enter again: ";
        cin >> choice;
    }

    switch (choice)
    {
    case 1:
        cout << "Destination: Multan\n";
        break;

    case 2:
        cout << "Destination: Karachi\n";
        break;

    case 3:
        cout << "Destination: Lahore\n";
        break;
    }
}


// INPUT TRAVELLERS
int InputTravellers()
{
    int travellers;

    cout << "\nEnter number of travellers: ";
    cin >> travellers;

    while (travellers < 1)
    {
        cout << "Enter a valid number: ";
        cin >> travellers;
    }

    return travellers;
}


// INPUT DURATION
int InputDuration()
{
    int duration;

    cout << "Enter trip duration in days: ";
    cin >> duration;

    while (duration < 1)
    {
        cout << "Enter a valid duration: ";
        cin >> duration;
    }

    return duration;
}


// INPUT BUDGET
double InputBudget()
{
    double budget;

    cout << "Enter total budget: Rs. ";
    cin >> budget;

    while (budget < 0)
    {
        cout << "Enter a valid budget: ";
        cin >> budget;
    }

    return budget;
}


// ACTIVITIES
void Activities()
{
    cout << "\nAvailable Activities:\n";
    cout << "1. Shopping\n";
    cout << "2. Food\n";
    cout << "3. Sightseeing\n";

    cout << "Select your activities from the above options.\n";
}


// EXPENSES
bool Expenses(double budget)
{
    double transport;
    double accommodation;
    double food;
    double activity;

    transport = TransportExpenses();

    accommodation = AccommodationExpenses();

    food = FoodExpenses();

    activity = ActivityExpenses();

    return CalculateTotalExpense(transport,
        accommodation,
        food,
        activity,
        budget);
}


// TRANSPORT EXPENSES
double TransportExpenses()
{
    double amount;

    cout << "\nEnter Transport Expense: Rs. ";
    cin >> amount;

    return amount;
}


// ACCOMMODATION EXPENSES
double AccommodationExpenses()
{
    double amount;

    cout << "Enter Accommodation Expense: Rs. ";
    cin >> amount;

    return amount;
}


// FOOD EXPENSES
double FoodExpenses()
{
    double amount;

    cout << "Enter Food Expense: Rs. ";
    cin >> amount;

    return amount;
}


// ACTIVITY EXPENSES
double ActivityExpenses()
{
    double amount;

    cout << "Enter Activity Expense: Rs. ";
    cin >> amount;

    return amount;
}


// CALCULATE TOTAL EXPENSE
bool CalculateTotalExpense(double transport,
    double accommodation,
    double food,
    double activity,
    double budget)
{
    double total;

    total = transport + accommodation + food + activity;

    cout << "\n===== TOTAL EXPENSE =====\n";
    cout << "Transport: Rs. " << transport << endl;
    cout << "Accommodation: Rs. " << accommodation << endl;
    cout << "Food: Rs. " << food << endl;
    cout << "Activity: Rs. " << activity << endl;

    cout << "Total Expense: Rs. " << total << endl;

    return CheckBudget(total, budget);
}


// CHECK BUDGET
bool CheckBudget(double total, double budget)
{
    if (total <= budget)
    {
        return WithinBudget();
    }
    else
    {
        return OverBudget();
    }
}


// WITHIN BUDGET
bool WithinBudget()
{
    cout << "\nYour trip is WITHIN your budget!\n";

    return true;
}


// OVER BUDGET
bool OverBudget()
{
    cout << "\nYour trip is OVER your budget!\n";

    return AskAgain();
}


// ASK AGAIN
bool AskAgain()
{
    char choice;

    cout << "Would you like to plan another trip? (Y/N): ";
    cin >> choice;

    if (choice == 'Y' || choice == 'y')
    {
        return true;
    }
    else
    {
        return false;
    }
}


// EXIT
void Exit()
{
    cout << "\nThank you for using Smart Travel Planner!\n";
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
