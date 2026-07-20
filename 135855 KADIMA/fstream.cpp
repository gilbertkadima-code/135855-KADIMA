//import necessary libraries
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {

    ofstream outFile("outputTest.txt");
    outFile << "This file program was written by Fredrick Barasa." << endl;
    outFile.close();

    //Reading from the file
    ifstream inFile("outputTest.txt");
    string content;

    while (std::getline(inFile, content))
    {
        cout << content << endl;
    }

    inFile.close();
}