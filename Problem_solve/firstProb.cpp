// Take three numbers as input and print their average.
#include <iostream>
using namespace std;

int main()
{
    int a, b, c;

    cout << "Enter three number: " << "\n";
    cin >> a >> b >> c;

    int sum = a + b + c;
    double avg = (double)sum / 3;

    cout << "The average value is: " << avg;
    return 0;
}

/*
2. Take name and age of user as input and Print

    *Example 1:*

    - Input = name = “Harsh”, age = 24
    - Output = Hello Harsh, you are 24 years old.
*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name;
    int age;
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Hello " << name << ", " << "you are " << age << " years old";

    return 0;
}

// Take two numbers from user and swap their values.
#include <iostream>
using namespace std;

int main()
{
    int temp, a, b;
    cout << "Enter two numbers: " << endl;
    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;
    temp = a;
    a = b;
    b = temp;
    cout << "Numbers are: " << "a = " << a << " b = " << b;
    return 0;
}

// Take a salary as input and increase it by ₹5000 using assignment operators.
#include <iostream>
using namespace std;
int main()
{

    int salary;
    cout << "Enter your salary: ";
    cin >> salary;
    salary += 5000;
    cout << "After increasing the salary: " << salary;
    return 0;
}