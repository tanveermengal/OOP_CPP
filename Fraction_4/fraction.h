#ifndef FRACTION_H
#define FRACTION_H
#include <iostream>
using namespace std;

class Fraction
{
    int num{1};
    int deno{1};
 public:
    Fraction();
    Fraction(int,int);
    int getnum()const;
    int getdeno()const;
    void setnum(int);
    void setdeno(int);
    void print ()const;
    Fraction add(const Fraction&)const;
    Fraction minus(const Fraction&)const;
    Fraction multiply(const Fraction&)const;
    Fraction divide(const Fraction&)const;
    Fraction& operator=(const Fraction&);
};
void print(const Fraction arr[],int size);

#endif