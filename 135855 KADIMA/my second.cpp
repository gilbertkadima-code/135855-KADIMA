#include<iostream>
using namespace std;
int main() {
    //Declare an integer variable
    int myNumber;
    //Prompt user for input
    cout << "Enter a number: ";
    cin >> myNumber;

    //Display the entered number on the screen
    cout << "You entered " << myNumber << endl;

    //Print an error message on the screen
    cerr << "This is an error message" << endl;
    return 0;
}
