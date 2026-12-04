// ConsoleApplication25.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Function prototypes
int MainMenu();
void PlanTrip();
void ViewDestinations();
int Destination();

// Main function
int main()
{
    int choice;
        if (choice == 1)
        {
            PlanTrip();
        }
        else if (choice == 2)
        {
            ViewDestinations();
        }
        else if (choice == 3)
        {
           cout << " invalid input please enter again" << endl;
        }
    return 0;
}

// Function to display available destinations
void ViewDestinations()
{
    cout << "destinations are given below" << endl;
    cout << "Murree" << endl;
    cout << "Hunza" << endl;
    cout << "Swat" << endl;
    cout << "Naran" << endl;
}

// Function to select destination
int Destination()
{
    int choice;
   { 
    cout << "Select your destination: ";
    cin >> choice;

    // Identify selected destination using if-else
    if (choice == 1)
    {
        cout << "You selected Murree" << endl;
    }
    else if (choice == 2)
    {
        cout << "You selected Hunza" << endl;
    }
    else if (choice == 3)
    {
        cout << "You selected Swat" << endl;
    }
    else if (choice == 4)
    {
        cout << "You selected Naran" << endl;
    }

    return choice;
}

// Function to manage trip planning
   void PlanTrip()
   
       int selectedDestination;
       int travellers;
       int days;
       int activities;
   

       //  Select destination
       Destination();

       //  Enter number of travellers
       cout << "Enter number of travellers (1-10) ";
       cin >> travellers;

       // check condition for number of travellers
       while (travellers < 1 || travellers > 10)
       {
           cout << "Invalid number please enter again ";
           cin >> travellers;
       }

       //  Enter number of days
       cout << "Enter number of days (1-30) ";
       cin >> days;

       // check comndition for days
       while (days < 1 || days > 30)
       {
           cout << "Invalid number of days please enter again: ";
           cin >> days;
       }

   
       void Activities(int& sightseeing, int& hiking, int& boating,
           int& museum, int& adventure)
       {
           int choice;

           {
               do while (choice != 0);
               {
                   cout << "Activities are given below" << endl;
                   cout << " Sightseeing Rs 600" << endl;
                   cout << " Hiking  Rs 1200" << endl;
                   cout << " Boating Rs 1100" << endl;
                   cout << " Museum  Rs 350" << endl;
                   cout << " Adventure  Rs 1800" << endl;
                   cout << " Finish" << endl;

                   cout << "Enter your choice: ";
                   cin >> choice;
               }
               if (choice == 1)
               {
                   if (sightseeing == 0)
                   {
                       sightseeing = 1;
                       cout << "Sightseeing selected" << endl;
                   }
                   else
                       cout << "not selected" << endl;
               }
               else if (choice == 2)
               {
                   if (hiking == 0)
                   {
                       hiking = 1;
                       cout << "Hiking selected" << endl;
                   }
                   else
                       cout << "not selected" << endl;
               }
               else if (choice == 3)
               {
                   if (boating == 0)
                   {
                       boating = 1;
                       cout << "Boating selected" << endl;
                   }
                   else
                       cout << "not selected" << endl;
               }
               else if (choice == 4)
               {
                   if (museum == 0)
                   {
                       museum = 1;
                       cout << "Museum selected." << endl;
                   }
                   else
                       cout << "Already selected." << endl;
               }
               else if (choice == 5)
               {
                   if (adventure == 0)
                   {
                       adventure = 1;
                       cout << "adventure selected" << endl;
                   }
                   else
                       cout << "not selected" << endl;
               }
               else if (choice == 0)
               {
                   cout << "Activity selection completed" << endl;
               }
               else
               {
                   cout << "Invalid choice. Try again." << endl;
               }
           }
       }
    
    // Display entered trip details
    {
        cout << "Trip details entered " << endl;
        cout << "Destination choice " << selectedDestination << endl;
        cout << "Number of travellers " << travellers << endl;
        cout << "Number of days " << days << endl;
        cout << "Activities selected: " << endl;
    }

    int AccommodationCost(int destination, int travellers, int days)
    {
        int rate;
        int rooms;
        int nights;

        rooms = (travellers + 1) / 2;
        nights = days - 1;

        if (destination == 1)
            rate = 9000;
        else if (destination == 2)
            rate = 12000;
        else if (destination == 3)
            rate = 8000;
        else
            rate = 10000;

        return rooms * nights * rate;
    }
    int FoodCost(int destination, int travellers, int days)
    {
        int rate;

        if (destination == 1 || destination == 2)
            rate = 3000;
        else if (destination == 3)
            rate = 2000;
        else
            rate = 2500;

        return travellers * days * rate;
    }
    int ActivityCost(int travellers, int sightseeing, int hiking,
        int boating, int museum, int adventure)
    {
        int cost = 0;

        if (sightseeing == 1)
            cost = cost + 600;

        if (hiking == 1)
            cost = cost + 1200;

        if (boating == 1)
            cost = cost + 1100;

        if (museum == 1)
            cost = cost + 350;

        if (adventure == 1)
            cost = cost + 1800;

        return cost * travellers;
    }
    int Expenses(int transport, int accommodation, int food, int activity)
    {
        int totalExpense;

        totalExpense = transport + accommodation + food + activity;

        cout << "trip details" << endl;

        cout << "Transport Expense = Rs. " << transport << endl;
        cout << "Accommodation Expense = Rs. " << accommodation << endl;
        cout << "Food Expense = Rs. " << food << endl;
        cout << "Activity Expense = Rs. " << activity << endl;

        cout << "Total Trip Expense = Rs. " << totalExpense << endl;

        return totalExpense;
    }

    void CheckBudget(int totalExpense, int budget)
    {
		int budget;
		cout << "Enter your budget: ";
		cin >> budget;
        if (totalExpense <= budget)
        {
            cout << "within budget "
                
        }
        else
        {
            cout << "over budget"
                
        }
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
