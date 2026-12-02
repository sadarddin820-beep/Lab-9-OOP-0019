#include <iostream>
#include <cstring>
#include "TitledName.h"
using namespace std;

TitledName::TitledName(const char* firstname, char MiddleInitial, const char* lastname)
    : Name(firstname, MiddleInitial, lastname) {
    title = new char[1];
    title[0] = '\0';
}

TitledName::TitledName(const TitledName& rhs) : Name(rhs) {
    title = new char[strlen(rhs.title) + 1];
    strcpy(title, rhs.title);
}

TitledName& TitledName::operator=(const TitledName& rhs) {
    if (this != &rhs) {
        Name::operator=(rhs);
        char* temp = new char[strlen(rhs.title) + 1];
        strcpy(temp, rhs.title);
        delete[] title;
        title = temp;
    }
    return *this;
}

TitledName::~TitledName() {
    delete[] title;
}

void TitledName::setTitle(const char* newTitle) {
    char* temp = new char[strlen(newTitle) + 1];
    strcpy(temp, newTitle);
    delete[] title;
    title = temp;
}

void TitledName::print() const {
    if (title[0] != '\0')
        cout << title << " ";
    Name::print();
}