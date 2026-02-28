#include <iostream>

using namespace std;

void print_digit_using_recursion(int n)
{
    if (n == 0)
        return;
    else
    {
        print_digit_using_recursion(n / 10);
        cout << n % 10 << " ";
    }
}

int main()
{
    int num;
    cout << "enter the number: ";
    cin >> num;
    print_digit_using_recursion(num);

}
