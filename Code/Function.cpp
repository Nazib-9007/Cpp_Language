#include <iostream>
#include <string>
using namespace std;

// Function overloading = name are same but parameters are different means one funct has 2 parameter another funct has 3 parameter...

void add(int a, int b)
{
    int sum = a + b;
    cout << "The sum of value is: " << sum;
}

double add(int a, int b, int c)
{
    return (double)(a + b + c) / 3;
}

void greet(string greetPerson = "C++")
{
    cout << endl
         << "Hello " << greetPerson;
}

int main()
{

    add(10, 5);
    cout << endl
         << "The average is: " << add(10, 15, 13);
    greet();
    return 0;
}