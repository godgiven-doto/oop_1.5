#include "pch.h"
#include "Date.h"
#include <iostream>

using namespace std;

void Date::Init(int year, int month, int day)
{
    ymd.Init(year, month, day);
}

void Date::Display() const
{
    cout << "Date: ";
    ymd.Display();
}

void Date::Read()
{
    int y, m, d;
    cout << "Year = ? "; cin >> y;
    cout << "Month = ? "; cin >> m;
    cout << "Day = ? "; cin >> d;
    Init(y, m, d);
}

// Порівняння через Triad
bool Date::operator==(const Date& other) const { return ymd == other.ymd; }
bool Date::operator!=(const Date& other) const { return ymd != other.ymd; }
bool Date::operator<(const Date& other) const { return ymd < other.ymd; }
bool Date::operator<=(const Date& other) const { return ymd <= other.ymd; }
bool Date::operator>(const Date& other) const { return ymd > other.ymd; }
bool Date::operator>=(const Date& other) const { return ymd >= other.ymd; }