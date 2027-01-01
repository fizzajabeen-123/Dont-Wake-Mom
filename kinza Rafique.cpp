#include <iostream>
using namespace std;

// 1. Yeh function check karega ke player ne sahi choice select ki hai ya galat
bool checkTask(int playerChoice, int correctChoice)
{
    if (playerChoice == correctChoice)
    {
        cout << "Sahi choice! Task complete ho gaya." << endl;
        return true;
    }
    else
    {
        cout << "Galat choice! Shor (Noise) barh gaya." << endl;
        return false;
    }
}

// 2. Yeh function check karega ke team jeeti hai, haari hai, ya game abhi jaari hai
void checkGameStatus(int completedTasks, int sleepMeter, int turns)
{
    if (completedTasks == 8)
    {
        cout << "Mubarak ho! Saare tasks mukammal, team jeet gayi (WIN)." << endl;
    }
    else if (sleepMeter >= 100 || turns <= 0) 
    {
        cout << "Mom jaag gayin ya turns khatam! Team haar gayi (LOSE)." << endl;
    }
    else
    {
        cout << "Game abhi jaari hai..." << endl;

    }
}

int main()
{
    // Testing ke liye dummy value
    int completedTasks = 1;
    int sleepMeter = 25;
    int turns = 7;

    checkTask(1, 1); // Sahi choice ka test
    checkGameStatus(completedTasks, sleepMeter, turns);

    return 0;
}
