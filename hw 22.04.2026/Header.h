#pragma once
#include <iostream>
struct Fraction
{
    int numer;
    int denomin;
};
Fraction createFraction(int num, int den)
{
    Fraction f;
    f.numer = num;
    f.denomin = den;
    return f;
}
void printFraction(const Fraction& f)
{
    cout << "Fraction: " << f.numer << "/" << f.denomin << endl;
}