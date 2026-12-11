// the program to check whether the given number is odd or even

#include <iostream>
using namespace std;

int main() {

	int num;
	cout << "Enter the number: ";
	cin >> num;

	if (num % 2 == 0) 
		cout << "Your number is Even!" << endl;
	else
		cout << "Your number is Odd!" << endl;

	return 0;
}