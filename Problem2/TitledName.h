#ifndef TITLEDNAME_H
#define TITLEDNAME_H

#include "Name.h"

class TitledName : public Name {
    char* title;
public:
    TitledName(const char* firstname, char MiddleInitial, const char* lastname);
    TitledName(const TitledName& rhs);
    TitledName& operator=(const TitledName& rhs);
    ~TitledName();
    void setTitle(const char* newTitle);
    void print() const;
};

#endif