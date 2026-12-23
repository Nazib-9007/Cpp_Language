#include <iostream>
#include <string>
using namespace std;

int main()
{
    // int age;
    // bool hasId = false;
    // cout << "Enter your age: ";
    // cin >> age;
    // if (age >= 18)
    // {
    //     if (!hasId)
    //     {
    //         cout << "Adult and has also Id";
    //     }
    //     else
    //     {
    //         cout << "Adult but no Id";
    //     }
    // }

    // else
    // {
    //     cout << "Young";
    // }

    int day;
    switch (day)
    {
    case 1:
        cout << "Monday";
        break;
    case 2:
        cout << "Tuesday";
        break;
    case 3:
        cout << "Wednessday";
        break;

    default:
        cout << "Invalid week!";
        break;
    }

    return 0;
}