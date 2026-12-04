// lab manual 6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    int mode1Num;
    cout << "our Tvs come in  three mode1s:\n";
    cout << "the 100,200,300.which do you want?";
    cin >> mode1Num;
    cout << "that mode1 has the following features :\n";
    switch (mode1Num)
    {
        case 300:cout << " \tPicture-in-a -picture.\n";
        case 200:cout << "\tStereo sound .\n";
        case 100: cout << "\tremote control .\n";
            break;
        default: cout << "you casn only choose yhe 100";
            cout << "200 or 300.\n";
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
