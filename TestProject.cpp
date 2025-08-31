// TestProject.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
    string name;
    string lastN;
    string middleN;

    cout << "what is your first name?: \n";
    cin >> name;

    cout << "what is your last name?: \n";
    cin >> lastN;

    cout << "what is your middle name?: \n";
    cin >> middleN;

    cout << "Welcome dear " << name[0] << ". " << middleN[0] << ". " << lastN;
}


