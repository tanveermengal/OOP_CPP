// Darray.h

#ifndef _DARRAY_H
#define _DARRAY_H
#include <iostream>
using namespace std;

class Darray
{
    int * iptr{};
    int newSize{};
    int Cap{};

public:
    Darray ();
    void push_back(int value);
Darray& operator=(const Darray& rhs);
int size ()const;
int capacity()const;
int& operator[](int val);
friend ostream& operator<<(ostream& os, const Darray& obj);

~Darray();

};


#endif 
