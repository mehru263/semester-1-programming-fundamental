// ConsoleApplication16.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
using namespace std;

// Function declarations
int DisplayMenu();
void EnterTripDetails(int& travellers, int& days, double& budget);
int GetDestinationChoice();
void Activities(int& shopping, int& foodTour, int& sightseeing);
void Expenses(int travellers, int days, int destination,
    int shopping, int foodTour, int sightseeing,
    double& accommodation, double& transport,
    double& food, double& activity, double& total);
void CheckBudget(double total, double budget);
bool AskAgain();

// Main Program
int main()
{
    int choice;

    do
    {
        choice = DisplayMenu();

        if (choice == 1)
        {
            int travellers, days, destination;
            int shopping, foodTour, sightseeing;

            double budget;
            double accommodation, transport, food, activity, total;

            EnterTripDetails(travellers, days, budget);

            destination = GetDestinationChoice();

            Activities(shopping, foodTour, sightseeing);

            Expenses(travellers, days, destination,
                shopping, foodTour, sightseeing,
                accommodation, transport, food, activity, total);

            cout << "\n----- TRIP COST BREAKDOWN -----\n";

            cout << "Accommodation: Rs. " << accommodation << endl;
            cout << "Transport: Rs. " << transport << endl;
            cout << "Food: Rs. " << food << endl;
            cout << "Activities: Rs. " << activity << endl;

            cout << "Total Trip Cost: Rs. " << total << endl;

            CheckBudget(total, budget);
        }
        else if (choice == 2)
        {
            cout << "\nThank you for using Smart Travel Planner!\n";
        }
        else
        {
            cout << "\nInvalid choice. Please try again.\n";
        }

    } while (choice != 2);

    return 0;
}

// Display Menu
int DisplayMenu()
{
    int choice;

    cout << "\n===== SMART TRAVEL PLANNER =====\n";
    cout << "1. Plan a Trip\n";
    cout << "2. Exit\n";
    cout << "Enter your choice: ";
    cin >> choice;

    return choice;
}

// Enter Trip Details
void EnterTripDetails(int& travellers, int& days, double& budget)
{
    cout << "\nEnter number of travellers: ";
    cin >> travellers;

    while (travellers < 1)
    {
        cout << "Enter at least 1 traveller: ";
        cin >> travellers;
    }

    cout << "Enter trip duration in days: ";
    cin >> days;

    while (days < 1)
    {
        cout << "Enter at least 1 day: ";
        cin >> days;
    }

    cout << "Enter your total budget: Rs. ";
    cin >> budget;

    while (budget < 0)
    {
        cout << "Budget cannot be negative. Enter again: ";
        cin >> budget;
    }
}

// Destination Selection
int GetDestinationChoice()
{
    int choice;

    cout << "\n----- SELECT DESTINATION -----\n";
    cout << "1. Multan\n";
    cout << "2. Karachi\n";
    cout << "3. Lahore\n";
    cout << "Enter destination: ";
    cin >> choice;

    while (choice < 1 || choice > 3)
    {
        cout << "Invalid destination. Choose again: ";
        cin >> choice;
    }

    return choice;
}

// Activity Selection
void Activities(int& shopping, int& foodTour, int& sightseeing)
{
    char choice;

    cout << "\n----- SELECT ACTIVITIES -----\n";

    cout << "Shopping (Rs. 500 per person)? (Y/N): ";
    cin >> choice;
    shopping = (choice == 'Y' || choice == 'y');

    cout << "Food Tour (Rs. 800 per person)? (Y/N): ";
    cin >> choice;
    foodTour = (choice == 'Y' || choice == 'y');

    cout << "Sightseeing (Rs. 1000 per person)? (Y/N): ";
    cin >> choice;
    sightseeing = (choice == 'Y' || choice == 'y');
}

// Expense Calculations
void Expenses(int travellers, int days, int destination,
    int shopping, int foodTour, int sightseeing,
    double& accommodation, double& transport,
    double& food, double& activity, double& total)
{
    double roomPrice, transportFare;

    // Destination prices
    switch (destination)
    {
    case 1:
        roomPrice = 3000;
        transportFare = 1500;
        break;

    case 2:
        roomPrice = 5000;
        transportFare = 4000;
        break;

    case 3:
        roomPrice = 4000;
        transportFare = 2500;
        break;
    }

    // Two travellers share one room
    int rooms = (travellers + 1) / 2;

    // Accommodation cost
    accommodation = roomPrice * rooms * days;

    // Transport cost
    transport = transportFare * travellers;

    // Food cost (Rs. 700 per person per day)
    food = 700 * travellers * days;

    // Activity cost
    activity = (shopping * 500 +
        foodTour * 800 +
        sightseeing * 1000) * travellers;

    // Total expense
    total = accommodation + transport + food + activity;
}

// Budget Checking
void CheckBudget(double total, double budget)
{
    cout << "\n----- BUDGET STATUS -----\n";

    if (total <= budget)
    {
        cout << "Your trip is within budget!\n";
        cout << "Remaining Budget: Rs. " << budget - total << endl;
    }
    else
    {
        cout << "Your trip is over budget.\n";
        cout << "Extra Amount Required: Rs. " << total - budget << endl;
    }
}

// Ask Again
bool AskAgain()
{
    char choice;

    cout << "\nWould you like to plan another trip? (Y/N): ";
    cin >> choice;

    return (choice == 'Y' || choice == 'y');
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
