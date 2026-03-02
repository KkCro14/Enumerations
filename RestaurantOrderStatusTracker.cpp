#include <iostream>
using namespace std;

enum OrderStatus
{
    placed, 
    preparing,
    ready,
    delivered
};

int main()
{
    string user_input;
    OrderStatus current_status;

    
    cout << "Please input current status of customer order: ";
    cin >> user_input;

    if(user_input == "placed")
    {
        current_status = placed;
    }
    else if(user_input == "preparing")
    {
        current_status = preparing;
    }
    else if(user_input == "ready")
    {
        current_status = ready;
    }
    else if(user_input == "delivered")
    {
        current_status = delivered;
    }
    else
    {
        cout << "Invalid input." << endl;
        return 0;
    }

    cout << endl;

    switch(current_status)
    {
        case placed: 
        cout << "Your order has been placed and will be prepared shortly! :)" << endl;
        break;
        case preparing:
        cout << "Your order is currently being prepared and will be ready shortly! :)" << endl;
        break;
        case ready:
        cout << "Your order is ready and will be out for delivery shortly! :)" << endl;
        break;
        case delivered: 
        cout << "Your order has been deivered, enjoy your meal! :)" << endl;
        break;
        
        
        
    }

    return 0;
}