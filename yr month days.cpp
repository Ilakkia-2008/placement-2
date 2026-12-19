#include <iostream>
using namespace std;

int main()
{
    int days = 3600;
    int years, months, remainingDays;

    years = days / 365;
    days = days % 365;

    months = days / 30;
    remainingDays = days % 30;

    cout << "Years = " << years << endl;
    cout << "Months = " << months << endl;
    cout << "Days = " << remainingDays << endl;

    return 0;
}