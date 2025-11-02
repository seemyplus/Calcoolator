#include <iostream>
#include <cmath>

using namespace std;

int main() {
	// define variables

	string operation;
	double number1, number2;

	// ask user for input

	cout << " Enter First Number: ";
	cin >> number1;
	cout << " Enter Operation (+, -, *, /): ";
	cin >> operation;
	cout << " Enter Second Number: ";
	cin >> number2;

	// perform calculation based on operation

	if (operation == "+") {
		cout << " Result: " << number1 + number2 << endl;
	} else if (operation == "-") {
		cout << " Result: " << number1 - number2 << endl;
	} else if (operation == "*") {
		cout << " Result: " << number1 * number2 << endl;
	} else if (operation == "/") {
		if (number2 != 0) {
			cout << " Result: " << number1 / number2 << endl;
		} else {
			cout << " Error: Division by zero!" << endl;
		}
	} else {
		cout << " Error: Invalid operation!" << endl;
	}


	return 0;
}