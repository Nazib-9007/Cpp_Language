#include <iostream>
using namespace std;
int main()
{
    int marks[5] = {80, 78, 94, 55, 50};
    int newArr[5];

    for (int j = 0; j < 5; j++)
    {
        newArr[j] = marks[j];
    }
    for (int j = 0; j < 5 - 1; j++)
    {
        for (int k = 0; k < 5 - j - 1; k++)
        {
            if (newArr[k] > newArr[k + 1])
            {
                int temp = newArr[k];
                newArr[k] = newArr[k + 1];
                newArr[k + 1] = temp;
            }
        }
    }
    cout << "Sorted array: ";
    for (int i = 0; i < 5; i++)
    {
        cout << newArr[i] << " ";
    }

    // Reverse an array
    int arr[5] = {90, 10, 25, 50, 68};
    for (int k = 0; k < 5; k++)
    {
        cout << arr[k] << " ";
    }
    int start = 0, end = 5 - 1;
    while (start < end)
    {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
    cout << endl;
    for (int k = 0; k < 5; k++)
    {
        cout << arr[k] << " ";
    }

    // Left Rotate by one element
    int arr1[5] = {90, 10, 25, 50, 68};
    for (int j = 0; j < 5; j++)
    {
        cout << arr1[j] << " ";
    }
    cout << endl;
    int temp = arr1[0];
    for (int j = 1; j < 5; j++)
    {
        arr1[j - 1] = arr1[j];
    }
    arr1[5 - 1] = temp;
    for (int j = 0; j < 5; j++)
    {
        cout << arr1[j] << " ";
    }
    return 0;
}