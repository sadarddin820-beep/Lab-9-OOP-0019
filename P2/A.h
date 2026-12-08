#pragma once
#include <iostream>
#include <cstring>
using namespace std;

class A {
    char* cptr;
protected:
    void print();
public:
    A(const char* s);
    ~A();
};