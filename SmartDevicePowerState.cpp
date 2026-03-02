#include <iostream>
using namespace std;

enum PowerState
{
    off, 
    on,
    sleep
};


 int main()
{

    PowerState device_state = off;

    switch(device_state)
    {
        case off: 
        cout << "Computer is turned off." << endl;
        break;
        case on:
        cout << "Computer is on." << endl;
        break;
        case sleep:
        cout << "Computer is in sleep mode." << endl;
        break;

    }
    return 0;
}