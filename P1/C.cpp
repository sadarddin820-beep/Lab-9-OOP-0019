#include "C.h"

C::C(int num, char ch, double value)
    : A(num), B(ch)
{
    CDouble = value;
}

void C::print()
{
    B::print();

    cout << "CDouble = " << CDouble << endl;

    A::print();
}