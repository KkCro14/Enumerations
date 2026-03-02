#include <iostream>
using namespace std;

//declare enum for atm transactions
enum ATM
{
    deposit,
    withdraw, 
    checkBalance,
    Exit
};

int main()
{
    string input; //declare string
    ATM choice; //map to enum

    cout << "========== ATM Choice Menu ==========";
    cout << " \n 1. Deposit \n 2. Withdraw \n 3. CheckBalance \n 5.Exit" << endl;

    cout << "\n Input choice: ";
    cin >> input;

    //transfer user input to enum
    if(input == "deposit" || input == "Deposit")
    {
        choice = deposit;
    }
    else if(input == "withdraw" || input == "Withdraw")
    {
        choice = withdraw;
    }
    else if(input == "checkbalance" || input == "CheckBalance")
    {
        choice = checkBalance;
    }
    else if(input == "exit" || input == "Exit")
    {
        choice = Exit;
    }
    else
    {
        cout << "Invalid option." << endl;
        return 0;
    }
//switch to print based on input
    switch(choice)
    {
        case deposit:
        cout << "Depositng amount....done" << endl;
        break;
        case withdraw:
        cout << "Withdrawing....." << endl;
        break;
        case checkBalance:
        cout << "Balance is .... " << endl;
        break;
        case Exit:
        cout << "Exiting..." << endl;
        break;
    }

    return 0;
}