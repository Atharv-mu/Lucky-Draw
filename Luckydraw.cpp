#include<iostream>
using namespace std;

// with return , with parameter type fucntion

void function()
{
    cout << "here is your pin " << endl;
    cout << "don't share the pin anybody except the program " << endl;
}

int buy_pin(int price)
{
    if (price == 100 || price == 168 || price == 1001)
    {
        function();
        return 1234;
    }
    else if (price >= 1 && price <= 99)
    {
        function();
        return 1244; 
    }
    else if (price >= 101 && price <= 167)
    {
        function();
        return 3255;
    }
    else if(price >= 169 && price <= 1001)
    {
        function();
        return 3253;
    }
    else
    {
        cout << "its 100 rs ticket & you've paid only : " << price << endl; 
    }
}

int lucky_draw (int pin)
{
    if (pin == 1234)
    {
        cout << "7 crore" << endl;
        return 70000000;
    }
    else
    {
        cout << "better luck for the next time" << endl;
    }
}

int main()
{

    
    cout << "----------------------------------------------------" << endl;

    int p = buy_pin(56);
    cout << p << endl;

    cout << "----------------------------------------------------" << endl;

    int x = lucky_draw(p);
    cout << x << endl;

    cout << "----------------------------------------------------" << endl;


    return 0;
}
