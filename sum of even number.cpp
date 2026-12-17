#include <iostream>
using namespace std;

int sumEvenNumbers(int n)
{
    int sum = 0;

    for (int i = 2; i <= n; i += 2)
    {
        sum = sum + i;
    }

    return sum;
}

int main()
{
    int n;

    cout << "Enter N: ";
    cin >> n;

    cout << "Sum of Even Numbers: " << sumEvenNumbers(n);

    return 0;
}
