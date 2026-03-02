#include <iostream>
using namespace std;

enum mode
{
    home = 1, 
    away = 2,
    night = 3,
    vacation = 4
};

int main()
{
    int input;
    mode choice;

    cout << "=======Smart-Home-Mode-Menu=======";
    cout << "\n 1. home \n 2. away \n 3. night \n 4.vacation" << endl;
    cout << "Enter number choice: ";
    cin >> input;

    if(input == 1)
    {
        choice = home;
    }
    else if(input == 2)
    {
        choice = away;
    }
    else if(input == 3)
    {
        choice = night;
    }
    else if(input == 4)
    {
        choice = vacation;
    }
    else
    {
        cout << "Invalid input. " << endl;
        return 0;
    }

    switch(choice)
    {
        case home: 
        cout << "Home mode: Normal settings active " << endl;
        break;
        case away:
        cout << "Away mode: Security system armed. Lights off." << endl;
        break;
        case night:
        cout << "Night Mode: Security system armed. Lights dimmed." << endl;
        break;
        case vacation:
        cout << "Vacation Mode: Security system armed. Energy saving on." << endl;

    }

    return 0;
}