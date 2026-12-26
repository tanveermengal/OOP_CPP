#include "fraction.h"
#include <iostream>
using namespace std;

int main(){
Fraction f1 (3,5), f2(5,2);
Fraction f3{};
f3 = f1.add(f2);
    f3.print();
f3 = f1.minus(f2);
    f3.print();
f3 = f1.multiply(f2);
    f3.print();
f3 = f1.divide(f2);
    f3.print();

 return 0;
} 