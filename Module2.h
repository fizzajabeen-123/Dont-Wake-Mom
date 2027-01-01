#include <iostream>
using namespace std;

int getPlayerChoice()
{
    int choice;

    cout << "Choose your action:" << endl;
    cout << "1. Walk slowly" << endl;
    cout << "2. Move quickly" << endl;
    cout << "3. Make more noise" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    while (choice < 1 || choice > 3)
    {
        cout << "Enter 1, 2 or 3: ";
        cin >> choice;
    }

    return choice;
}