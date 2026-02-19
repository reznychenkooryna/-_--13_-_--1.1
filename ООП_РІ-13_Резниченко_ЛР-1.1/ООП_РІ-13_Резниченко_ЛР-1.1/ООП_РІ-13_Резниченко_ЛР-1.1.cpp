#include <iostream>
#include "IntRange.h"

using namespace std;

IntRange makeIntRange(int f, int s)
{
    IntRange obj;
    if (!obj.Init(f, s))
    {
        cout << "Error: wrong arguments to makeIntRange (first must be < second)!" << endl;
        exit(1); // Завершення роботи згідно з умовою
    }
    return obj;
}

int main()
{
    // Тест 1: Використання Read та rangeCheck
    IntRange range1;
    range1.Read();
    range1.Display();

    int num;
    cout << "Enter a number to check: ";
    cin >> num;
    if (range1.rangeCheck(num))
        cout << "Number " << num << " is IN the range." << endl;
    else
        cout << "Number " << num << " is OUT of the range." << endl;

    cout << "-----------------------------------" << endl;

    // Тест 2: Використання makeIntRange
    int a, b;
    cout << "Create range via makeIntRange. Enter first and second: ";
    cin >> a >> b;

    IntRange range2 = makeIntRange(a, b);
    range2.Display();

    return 0;
}