#include <iostream>

using namespace std;

void Print_1_To_N(int num, int current = 1)
{
    if (current > num)
        return;
    else
    {
        cout << current << "\n";
        current++;
        Print_1_To_N(num, current);
    }
}

int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    Print_1_To_N(n);
}
