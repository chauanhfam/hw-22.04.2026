#include <iostream>
using namespace std;
#include "Header.h"
int main()
{
    Fraction a = createFraction(3, 5);
    Fraction b = createFraction(7, 9);
    printFraction(a);
    printFraction(b);
    return 0;
}