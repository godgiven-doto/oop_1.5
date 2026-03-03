#pragma once

class Triad
{
private:
    int first;
    int second;
    int third;

public:

    int getFirst() const { return first; }
    int getSecond() const { return second; }
    int getThird() const { return third; }


    void setFirst(int f) { first = f; }
    void setSecond(int s) { second = s; }
    void setThird(int t) { third = t; }


    void Init(int f, int s, int t);
    void Display() const;
    void Read();


    bool operator==(const Triad& other) const;
    bool operator!=(const Triad& other) const;
    bool operator<(const Triad& other) const;
    bool operator<=(const Triad& other) const;
    bool operator>(const Triad& other) const;
    bool operator>=(const Triad& other) const;
};
