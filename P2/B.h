#pragma once
#include <iostream>
#include <cstring>
using namespace std;

class B {
    char* cptr;
protected:
    void print();
public:
    B(const char* s);
    ~B();
};