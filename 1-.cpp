


#include <iostream>
#include <string>
using namespace std;

// Separate confirmation function
void confirmation()
{
    char choice;

    do
    {
        cout << "\nConfirm booking (Y/N): ";
        cin >> choice;

        if (choice == 'Y' || choice == 'y')
        {
            cout << "Booking confirmed.";
        }
        else if (choice == 'N' || choice == 'n')
        {
            cout << "Booking canceled.";
        }
        else
        {
            cout << "Invalid choice. Enter Y or N.\n";
        }

    } while (choice != 'Y' && choice != 'y' &&
        choice != 'N' && choice != 'n');
}

int main()
{
    string name, zoneName, deliveryName;
    double weight, rate, deliveryCharge;
    double surcharge, packingFee, total;
    int zone;
    char deliveryType;

    // Display company name and rates
    cout << "====================================\n";
    cout << "       FAST COURIER COMPANY\n";
    cout << "====================================\n";

    cout << "Destination Zone       Rate per KG\n";
    cout << "1. Same City            Rs. 100\n";
    cout << "2. Within Punjab        Rs. 180\n";
    cout << "3. Other Provinces      Rs. 250\n";

    // Input sender name
    cout << "\nEnter sender name: ";
    getline(cin, name);

    while (name.empty())
    {
        cout << "Invalid name. Enter again: ";
        getline(cin, name);
    }

    // Input parcel weight
    cout << "Enter parcel weight (0.1 to 30 kg): ";
    cin >> weight;

    while (weight < 0.1 || weight > 30)
    {
        cout << "Invalid weight. Enter again: ";
        cin >> weight;
    }

    // Input destination zone
    cout << "Enter destination zone (1-3): ";
    cin >> zone;

    while (zone < 1 || zone > 3)
    {
        cout << "Invalid zone. Enter again: ";
        cin >> zone;
    }

    // Assign zone name and rate
    if (zone == 1)
    {
        zoneName = "Same City";
        rate = 100;
    }
    else if (zone == 2)
    {
        zoneName = "Within Punjab";
        rate = 180;
    }
    else
    {
        zoneName = "Other Provinces";
        rate = 250;
    }

    // Input delivery type
    cout << "Enter delivery type (N/E): ";
    cin >> deliveryType;

    while (deliveryType != 'N' && deliveryType != 'n' &&
        deliveryType != 'E' && deliveryType != 'e')
    {
        cout << "Invalid type. Enter N or E: ";
        cin >> deliveryType;
    }

    // Calculate delivery charge
    deliveryCharge = weight * rate;

    // Calculate express surcharge
    if (deliveryType == 'E' || deliveryType == 'e')
    {
        surcharge = deliveryCharge * 0.30;
        deliveryName = "Express";
    }
    else
    {
        surcharge = 0;
        deliveryName = "Normal";
    }

    // Calculate packing fee
    if (weight <= 5)
    {
        packingFee = 50;
    }
    else
    {
        packingFee = 100;
    }

    // Calculate total
    total = deliveryCharge + surcharge + packingFee;

    // Display receipt
    cout << "\n========== PARCEL RECEIPT ==========\n";
    cout << "Sender Name: " << name << endl;
    cout << "Parcel Weight: " << weight << " kg" << endl;
    cout << "Destination Zone: " << zoneName << endl;
    cout << "Delivery Type: " << deliveryName << endl;
    cout << "Delivery Charge: Rs. " << deliveryCharge << endl;
    cout << "Express Surcharge: Rs. " << surcharge << endl;
    cout << "Packing Fee: Rs. " << packingFee << endl;
    cout << "Total: Rs. " << total << endl;
    cout << "====================================\n";

    // Call separate confirmation function
    confirmation();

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
