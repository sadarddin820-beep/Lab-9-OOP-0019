#include "TitledName.h"
#include <iostream>
using namespace std;

int main() {

   TitledName name1{"Certified", 'F', "Programmer"};

    TitledName name2{name1};
    name2.setTitle("Mrs.");
    name1.print();
    cout << endl;
    name2.print();
    cout << endl;
    return 0;
}