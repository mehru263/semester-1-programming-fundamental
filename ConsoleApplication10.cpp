// ConsoleApplication10.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
	
	//cout << boolalpha;//display true /.false instead of 1/0
	char employed, recentGrad;
	cout << "are you remployed? (y/n)";
	cin >> employed;
	cout << "are you a recent graduate? (y/n)";
	cin >> recentGrad;	
	if (employed == 'y' && recentGrad == 'y')	 {
		{
			cout << "you qualify for the special"
				<< "interest rate.|n;";

	}
	else

	{
			cout << "you must be employed and have\n"
			<<"graduated from coolegfe in the \n"
			<< "past two years to qualify\n";
		return 0;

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
