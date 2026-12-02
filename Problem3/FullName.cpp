#include "FullName.h"
#include <iostream>
#include <cstring>
using namespace std;

FullName::FullName(const char* title, const char* first,
                   const char* middle, const char* last,
                   const char* h)
    : TitledName(title, first, middle, last)
{
    honour = new char[strlen(h) + 1];
    strcpy(honour, h);
}

FullName::FullName(const FullName& rhs)
    : TitledName(rhs)
{
    honour = new char[strlen(rhs.honour) + 1];
    strcpy(honour, rhs.honour);
}

FullName& FullName::operator=(const FullName& rhs)
{
    if (this != &rhs)
    {
        TitledName::operator=(rhs);

        char* newHonour = new char[strlen(rhs.honour) + 1];
        strcpy(newHonour, rhs.honour);

        delete[] honour;
        honour = newHonour;
    }

    return *this;
}

void FullName::setHonour(const char* newHonour)
{
    char* temp = new char[strlen(newHonour) + 1];
    strcpy(temp, newHonour);

    delete[] honour;
    honour = temp;
}

void FullName::print() const
{
    TitledName::print();
    cout << "," << honour;
}

FullName::~FullName()
{
    delete[] honour;
}