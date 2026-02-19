#pragma once

class IntRange
{
private:
    int first;  // л≥ва границ€ [
    int second; // права границ€ )

public:
    int GetFirst() const { return first; }
    int GetSecond() const { return second; }

    bool SetFirst(int value);
    bool SetSecond(int value);
    bool Init(int f, int s);

    void Display() const;
    void Read();

    bool rangeCheck(int value) const;
};