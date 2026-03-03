#pragma once
#include "Triad.h"

class Date
{
private:
    Triad ymd;

public:
    
    int getYear() const { return ymd.getFirst(); }
    int getMonth() const { return ymd.getSecond(); }
    int getDay() const { return ymd.getThird(); }


    void setDate(Triad t) { ymd = t; }


    void Init(int year, int month, int day);
    void Display() const;
    void Read();


    bool operator==(const Date& other) const;
    bool operator!=(const Date& other) const;
    bool operator<(const Date& other) const;
    bool operator<=(const Date& other) const;
    bool operator>(const Date& other) const;
    bool operator>=(const Date& other) const;
};