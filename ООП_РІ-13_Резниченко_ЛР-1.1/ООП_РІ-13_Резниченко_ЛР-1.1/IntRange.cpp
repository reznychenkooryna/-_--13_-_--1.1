#include "IntRange.h"
#include <iostream>

using namespace std;

bool IntRange::SetFirst(int value)
{
    // ќкремо л≥ву межу можна ставити будь-€кою, 
    // але остаточна перев≥рка буде в Init
    first = value;
    return true;
}

bool IntRange::SetSecond(int value)
{
    if (value > first)
    {
        second = value;
        return true;
    }
    else
    {
        // якщо умова first < second не виконуЇтьс€
        return false;
    }
}

bool IntRange::Init(int f, int s)
{
    SetFirst(f);
    if (SetSecond(s))
    {
        return true;
    }
    else
    {
        // ƒефолтн≥ значенн€ у випадку помилки
        first = 0;
        second = 0;
        return false;
    }
}

void IntRange::Display() const
{
    cout << "Interval: [" << first << ", " << second << ")" << endl;
}

void IntRange::Read()
{
    int f, s;
    do {
        cout << "Input range boundaries (first < second):" << endl;
        cout << " first (left)  = "; cin >> f;
        cout << " second (right) = "; cin >> s;
        if (f >= s)
            cout << "Error: left boundary must be less than right!" << endl;
    } while (!Init(f, s));
}

bool IntRange::rangeCheck(int value) const
{
    // ѕерев≥рка на входженн€: x належить [first, second)
    return (value >= first && value < second);
}