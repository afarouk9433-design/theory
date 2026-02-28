#include <iostream>
using namespace std;

int Max_Number(int arr[], int Size)
{
    if (Size == 1)
        return arr[0];

    int max = Max_Number(arr, Size - 1);

    if (arr[Size - 1] > max)
        return arr[Size - 1];
    else
        return max;
}

int main()
{
    int n;
    cout << "enter size of arr: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid size!" << endl;
        return 0;
    }

    int* arr = new int[n];

    for (int i = 0; i < n; i++)
    {
        cout << "enter arr[" << i << "]: ";
        cin >> arr[i];
    }

    cout << "Max number = " << Max_Number(arr, n) << endl;

    delete[] arr;

    return 0;
}