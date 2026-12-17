#include <iostream>
using namespace std;

int electricityBill(int units)
{
    int bill;

    if (units <= 100)
        bill = units * 10;
    else
        bill = 100 * 10 + (units - 100) * 15;

    return bill;
}

int main()
{
    int units;

    cout << "Enter Units: ";
    cin >> units;

    cout << "Electricity Bill: Rs. " << electricityBill(units);

    return 0;
}
