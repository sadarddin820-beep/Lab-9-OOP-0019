#include "C.h"
C::C(const char* a, const char* b, const char* c) : A(a), B(b) {
    cptr = new char[strlen(c) + 1];
    strcpy(cptr, c);
}
C::~C() { delete[] cptr; }

void C::print() {
    B::print();
    A::print();
    cout << "cptr C = \"" << cptr << "\"" << endl;
}