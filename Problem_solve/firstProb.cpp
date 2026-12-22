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