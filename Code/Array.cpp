#include <iostream>
using namespace std;

int main()
{

    int n, sum = 0;

    cout << "Enter the size: ";
    cin >> n;

    int arr[n];
    cout << "Enter the array element: ";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Array are: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << "Sum of array element: ";
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    cout << endl
         << sum;

    int max = arr[0];
    for (int j = 0; j < n; j++)
    {
        if (arr[j] > max)
        {
            max = arr[j];
        }
    }

    cout << endl
         << "Max value in this array: " << max;

    int evenCount = 0, oddCount = 0;
    for (int j = 0; j < n; j++)
    {
        if (arr[j] % 2 == 0)
        {
            cout << "Even: " << arr[j] << endl;
            evenCount++;
        }
        else
        {
            cout << "Odd: " << arr[j] << endl;
            oddCount++;
        }
    }

    cout << "Total Even: " << evenCount << endl;
    cout << "Total Odd: " << oddCount << endl;
    return 0;
}