#include <iostream>
using namespace std;

int Summation(int arr[], int size)
{
    if (size <= 0)
        return 0;

    return arr[size - 1] + Summation(arr, size - 1);
}

int main()
{
    int n;
    cout << "enter the size of arr: ";
    cin >> n;

    if (n <= 0 || n > 100)
    {
        cout << "Invalid size!";
        return 0;
    }

    int arr[100];

    for (int i = 0; i < n; i++)
    {
        cout << "enter arr[" << i << "]: ";
        cin >> arr[i];
    }

    cout << Summation(arr, n);

    return 0;
}
