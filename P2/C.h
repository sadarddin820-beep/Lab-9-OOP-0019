#pragma once
#include "A.h"
#include "B.h"

class C : public A, public B {
    char* cptr;
public:
    C(const char* a, const char* b, const char* c);
    ~C();
    void print();
};