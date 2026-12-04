// ConsoleApplication9.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<string>
using namespace std;
int main()
{
	string state = "texas";
	int size = state.length();
	cout << state << "has" << size << "characters" << endl;

	string greeting1 = "Hello";
	string greeting2;
	string name1 = "joe";
	string name2 = " smith";
	greeting2 = greeting1 + name1;
	greeting1 = greeting1 + name2;
	cout << greeting2 << endl;
	cout << greeting1 << endl;
	string greeting3 = "hello";
	greeting3 += name2;
	cout << greeting3 << endl;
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
