#include "A.h"
A::A(const char* s) {
    cptr = new char[strlen(s) + 1];
    strcpy(cptr, s);
}
A::~A() { delete[] cptr; }
void A::print() {
    cout << "cptr A = \"" << cptr << "\"" << endl;
}