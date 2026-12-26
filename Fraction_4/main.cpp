#include "fraction.h"
#include <iostream>
using namespace std;

int main(){
 Fraction farr[6] = {Fraction(3,5), Fraction(5,2)};
 farr[2] = farr[0].add(farr[1]);
farr[3] = farr[1].multiply(farr[2]);
    farr[4] = farr[2].divide(farr[3]);
    farr[5] = farr[3].minus(farr[4]);

 print(farr, 6);   // print the entire array; one fraction on each line

return 0;
} 
 
