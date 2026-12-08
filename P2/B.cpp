#include "B.h"
B::B(const char* s) {
    cptr = new char[strlen(s) + 1];
    strcpy(cptr, s);
}
B::~B() { delete[] cptr; }
void B::print() {
    cout << "cptr B = \"" << cptr << "\"" << endl;
}