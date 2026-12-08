#ifndef A_H
#define A_H
#include <iostream>
using namespace std;
class A {
   int ANum{};
   protected:
     void print() {
           cout << "ANum  =  "
               << ANum << endl;
     }
public:
     
     A(int a){
        ANum=a;
     }
};

#endif