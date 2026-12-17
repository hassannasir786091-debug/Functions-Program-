#include <iostream>
using namespace std;
bool leapYear(int year)
{
    if (year % 400 == 0)
        return true;
    else if (year % 100 == 0)
        return false;
    else if (year % 4 == 0)
        return true;
    else
        return false;
}

int main()
{
    int year;

    cout << "Enter Year: ";
    cin >> year;

    if (leapYear(year))
        cout << "Leap Year";
    else
        cout << "Not a Leap Year";
    return 0;
}
