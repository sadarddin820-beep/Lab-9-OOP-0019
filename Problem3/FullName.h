#ifndef FULLNAME_H
#define FULLNAME_H

#include "TitledName.h"

class FullName : public TitledName
{
private:
    char* honour;

public:
    FullName(const char* title, const char* first,
             const char* middle, const char* last,
             const char* h);

    FullName(const FullName& rhs);

    FullName& operator=(const FullName& rhs);

    void setHonour(const char* newHonour);

    void print() const override;

    ~FullName();
};

#endif