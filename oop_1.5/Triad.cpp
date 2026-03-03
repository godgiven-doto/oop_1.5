#include "pch.h"      // обов'язково першим
#include "Triad.h"
#include <iostream>

using namespace std;

// Ініціалізація
void Triad::Init(int f, int s, int t)
{
    setFirst(f);
    setSecond(s);
    setThird(t);
}

// Методи Display та Read
void Triad::Display() const
{
    cout << first << " " << second << " " << third << endl;
}

void Triad::Read()
{
    int f, s, t;
    cout << "first = ? "; cin >> f;
    cout << "second = ? "; cin >> s;
    cout << "third = ? "; cin >> t;
    Init(f, s, t);
}

// Порівняння
bool Triad::operator==(const Triad& other) const
{
    return first == other.first && second == other.second && third == other.third;
}

bool Triad::operator!=(const Triad& other) const { return !(*this == other); }

bool Triad::operator<(const Triad& other) const
{
    if (first != other.first) return first < other.first;
    if (second != other.second) return second < other.second;
    return third < other.third;
}

bool Triad::operator<=(const Triad& other) const { return *this < other || *this == other; }
bool Triad::operator>(const Triad& other) const { return !(*this <= other); }
bool Triad::operator>=(const Triad& other) const { return !(*this < other); }

// Сеттери
void Triad::setFirst(int f) { first = f; }
void Triad::setSecond(int s) { second = s; }
void Triad::setThird(int t) { third = t; }