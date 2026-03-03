#include "pch.h"
#include "Date.h"
#include <iostream>
using namespace std;

int main()
{
    Date d1, d2;

    cout << "Enter first date:" << endl;
    d1.Read();

    cout << "Enter second date:" << endl;
    d2.Read();

    cout << "First date: "; d1.Display();
    cout << "Second date: "; d2.Display();

    if (d1 > d2)
        cout << "First date is later than second." << endl;
    else if (d1 < d2)
        cout << "First date is earlier than second." << endl;
    else
        cout << "Dates are equal." << endl;

    return 0;
}