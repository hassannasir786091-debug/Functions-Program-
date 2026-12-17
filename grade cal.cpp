#include <iostream>
using namespace std;

char gradeCalculator(int marks)
{
    if (marks >= 80)
        return 'A';
    else if (marks >= 65)
        return 'B';
    else if (marks >= 50)
        return 'C';
    else
        return 'F';
}

int main()
{
    int marks;

    cout << "Enter Marks: ";
    cin >> marks;

    cout << "Grade: " << gradeCalculator(marks);

    return 0;
}
