#include <iostream>
using namespace std;

int main() {
    // Step 1: Declare variables
    double num1, num2;
    double sum, difference, product, quotient;

    // Step 2: Get input from the user
    cout << "Enter the first number: ";
    cin >> num1;

    cout << "Enter the second number: ";
    cin >> num2;

    // Step 3: Perform calculations
    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;

    // Check for division by zero
    if (num2 != 0) {
        quotient = num1 / num2;
    }

    // Step 4: Display the results
    cout << "\nResults:" << endl;
    cout << "Addition = " << sum << endl;
    cout << "Subtraction = " << difference << endl;
    cout << "Multiplication = " << product << endl;

    if (num2 != 0)
        cout << "Division = " << quotient << endl;
    else
        cout << "Division = Undefined (cannot divide by zero)" << endl;

    return 0;
}