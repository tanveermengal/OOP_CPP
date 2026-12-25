#ifndef FRACTION_H
#define FRACTION_H
#include <iostream>
using namespace std;

class Fraction{
    int num{1};
    int deno{1};

    public :
    Fraction();
    Fraction(int,int);
    int getnum()const;
    int getdeno()const;
    void setnum(int);
    void setdeno(int);
    
};
Fraction add(const Fraction&,const Fraction&);
Fraction subtract(const Fraction&,const Fraction&);
Fraction multiply(const Fraction&,const Fraction&);
Fraction divide(const Fraction&,const Fraction&);
void print (const Fraction&);

#endif