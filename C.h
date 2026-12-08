#ifndef C_H
#define C_H
#include "A.h"
#include "B.h"
#include <iostream>
using namespace std;

class C: public A, public B {
   double CDouble{};
   public:
     C(int a, char b , double c): A(a),B(b){
        CDouble=c;
     }
     void print() {
        B::print();
        cout<<"CDouble = "<<CDouble<<endl;
        A::print();
     } 
};
#endif