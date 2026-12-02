#ifndef NAME_H
#define NAME_H

class Name {
    private:
    char* firstname;
    char MiddleInitial;
    char* lastname;
    public:
    Name();
    Name(const char* firstname,char MiddleInitial,const char* lastname);
    Name(const Name& rhs);
    Name& operator=(const Name& rhs);
    void print() const;
    ~Name();
    };
    #endif