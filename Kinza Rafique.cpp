#include <iostream>
using namespace std;

bool checkTask(int playerChoice, int correctChoice)
{
    if (playerChoice == correctChoice)
    {
        cout << "Correct choice! Task completed." << endl;
        return true;
    }
    else {
        cout << "Wrong choice! Noise increased." << endl;
        return false;
    }
}

void checkGameStatus(int completedTasks, int sleepMeter, int turns) {
    if (completedTasks == 8)
    {
        cout << "Congratulations! All tasks completed, team wins." << endl;
    }
    else if (sleepMeter >= 100 || turns <= 0) 
    {
        cout << "Mom woke up or turns finished! Team loses." << endl;
    }
    else {
        cout << "Game is still continuing..." << endl;
    }
}

int main()
{
    int completedTasks = 1;
    int sleepMeter = 25;
    int turns = 7;

    checkTask(1, 1);
    checkGameStatus(completedTasks, sleepMeter, turns);

    return 0;
}
