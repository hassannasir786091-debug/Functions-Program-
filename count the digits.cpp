#include <iostream>
using namespace std;

int countDigits(int n)
{
    int count = 0;

    while (n > 0)
    {
        count++;
        n = n / 10;
    }

    return count;
}

int main()
{
    int number;

    cout << "Enter Number: ";
    cin >> number;

    cout << "Total Digits: " << countDigits(number);

    return 0;
}
