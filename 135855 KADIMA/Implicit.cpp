include <iostream>
using namespace std;

int main()
{
    double myNum = 15.5;
    int myNewNum;

    myNewNum = myNum;   // Implicit casting (double to int)

    cout << "Original value: " << myNum << endl;
    cout << "After implicit casting: " << myNewNum << endl;

    return 0;
}