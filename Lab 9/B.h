#ifndef B_H
#define B_H

#include <iostream>
using namespace std;


class B {
   char BChar{};
   protected:
     void print() {
           cout << "BChar  =  "
               << BChar << endl;
     }
public:
 B(char b){
    BChar=b;
 }

};

#endif