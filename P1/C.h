#ifndef C_H
#define C_H

#include "A.h"
#include "B.h"

class C : public A, public B
{
    double CDouble;

public:
    C(int num, char ch, double value);

    void print();
};

#endif