#include "../oop_1.5/pch.h"
#include <iostream>
#include <cassert>
#include "../oop_1.5/Triad.h"
#include "../oop_1.5/Date.h"



using namespace std;

void testTriad() {
    Triad t1, t2;

    t1.Init(1, 2, 3);
    t2.Init(1, 2, 4);

    assert(t1 < t2);
    assert(t2 > t1);
    assert(t1 != t2);

    t2.Init(1, 2, 3);
    assert(t1 == t2);
    assert(t1 <= t2);
    assert(t1 >= t2);

    cout << "Triad tests passed." << endl;
}

void testDate() {
    Date d1, d2;

    d1.Init(2026, 3, 3);
    d2.Init(2025, 12, 31);

    assert(d1 > d2);
    assert(d2 < d1);
    assert(d1 != d2);

    d2.Init(2026, 3, 3);
    assert(d1 == d2);
    assert(d1 >= d2);
    assert(d1 <= d2);

    cout << "Date tests passed." << endl;
}

int main() {
    testTriad();
    testDate();
    cout << "All tests passed!" << endl;
    return 0;
}