// ConsoleApplication14.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int highest(int m1, int m2, int m3)
{ 
	if (m1 >= m2 && m1 >= m3)
		return m1;
	else if (m2 >= m1 && m2 >= m3)
		return m2;
	else
		return m3;
}
int main()
{
	int m1, m2, m3, result;
	cout << "Enter three numbers: ";
	cin >> m1 >> m2 >> m3;
	result = highest(m1, m2, m3);
	cout << "The highest number is: " << result << endl;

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
