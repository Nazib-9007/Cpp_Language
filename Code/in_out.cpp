#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name;
    int age;
    // cout << "Enter your name & age: ";
    // cin >> name >> age;

    cout << "Enter your age: ";
    cin >> age;
    cin.ignore();

    cout << "Enter your name: ";
    cin >> name;
    /*
    getline() reads an entire line of text, including spaces — something cin alone cannot do.

    When you read a number with cin and then a full line with getline(), the leftover newline from the number is picked up by getline() — so it reads an empty line instead of the real input.
    */
    getline(cin, name);

    cout << "My name is: " << name << endl;
    cout << "My age is: " << age << endl;
    return 0;
}