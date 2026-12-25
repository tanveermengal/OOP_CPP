// .h file

#ifndef _BASE_H
#define _BASE_H
#include <iostream>
using namespace std;

class Base
{
    int inpBase{};
    public:
    Base();
    ~Base();

};

class Derived1 :public Base
{
    int inpD1{};
    public:
    Derived1();
    ~Derived1();
};

class Derived2 :public Derived1
{
    int inpD2{};
    public:
    Derived2();
    ~Derived2();
};


#endif
