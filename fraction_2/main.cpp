#include "Fraction.h"
#include <iostream>
using namespace std;

int main(){
    Fraction f1 (3,5), f2(5,2);
    f1.print();
    f1.setNumerator(12);
    f1.print();
    f2 = f1;
    f2.print();
    Fraction f3{f1};
    f3.print();
    f3.setNumerator(f1.getNumerator()+3);
    f3.print();
    cout << "Address of f1 = " << &f1 << endl;    
    cout << "Address of f2 = " << &f2 << endl;    
    cout << "Address of f3 = " << &f3 << endl;    

    return 0;
} 
