#include "Name.h"
#include <iostream>
#include <cstring>
using namespace std;

Name :: Name(){
   firstname=nullptr;
   MiddleInitial='\0';
   lastname=nullptr;

}
Name::Name(const char* fname, char middle,
           const char* lname) {

    firstname = new char[strlen(fname) + 1];
    strcpy(firstname, fname);

    MiddleInitial = middle;

    lastname = new char[strlen(lname) + 1];
    strcpy(lastname, lname);
}
   Name :: Name(const Name& rhs)
  {
   MiddleInitial=rhs.MiddleInitial;
     firstname= new char[strlen(rhs.firstname)+1];
    strcpy(firstname, rhs.firstname);
    lastname= new char[strlen(rhs.lastname)+1];
    strcpy(lastname, rhs.lastname);
 }
 Name&  Name :: operator=(const Name& rhs){
    if(this!=&rhs){
    char* newfirst= new char[strlen(rhs.firstname)+1];
    strcpy(newfirst, rhs.firstname);
    char* newlast= new char[strlen(rhs.lastname)+1];
    strcpy(newlast, rhs.lastname);
    delete[] lastname;
    delete[] firstname;
      firstname=newfirst;
      lastname=newlast;
    MiddleInitial=rhs.MiddleInitial;
    }
    return *this;
 }
 void Name :: print()const{
    cout<<firstname<<","<<MiddleInitial<<","<<lastname<<endl;
 }
    Name::~Name(){
      delete[] firstname;
      delete[] lastname;
      
    }
 