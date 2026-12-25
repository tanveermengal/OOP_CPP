#include "Fraction.h"
#include <iostream>
using namespace std;
int main(){
    Fraction f1 (6,2), f2(2,2);
    Fraction f3; 
    f3 = add(f1, f2);
    print(f3);
    f3 = subtract(f1, f2);
    print(f3);
    f3 = multiply(f1, f2);
    print(f3);
    f3 = divide(f1, f2);
    print(f3);
    
    return 0;
} 
