#include <iostream>

using namespace std;

void Print_N_To_1(int num)
{
    if (num == 0)
        return;
    else
    {
        cout << num << " ";
        num--;
        Print_N_To_1(num);
    }
}

int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    Print_N_To_1(n);
}
