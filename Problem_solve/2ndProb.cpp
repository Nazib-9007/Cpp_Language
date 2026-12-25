#include <iostream>
using namespace std;

int main()
{
    // Take two numbers as input and print the larger number.

    int a, b, x;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    if (a > b)
    {
        cout << a << " is larger number";
    }
    else
    {
        cout << b << " is the larger number";
    }

    // Take a number as input and determine whether it is even or odd

    cout << endl
         << "Enter a number: ";
    cin >> x;
    if (x % 2 == 0)
    {
        cout << x << " is even number";
    }
    else
    {
        cout << x << " is odd number";
    }

    // Take a number as input and determine whether it is positive, negative, or zero.

    int y;
    cout << endl
         << "Enter a number : ";
    cin >> y;
    if (y > 0)
    {
        cout << y << " is  positive number";
    }
    else if (y == 0)
    {
        cout << "Zero";
    }
    else
    {
        cout << y << " is negative number";
    }

    //Take units as input. Calculate the electricity bill based on the number of units consumed.

    int unit;
    cout<<"Enter your current unit: ";
    cin >> unit;

    return 0;
}