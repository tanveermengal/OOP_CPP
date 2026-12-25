#ifndef FRACTION_H
#define FRACTION_H
#include <iostream>
using namespace std;

class Fraction
{
int Numerator{1};
int Denominator{1};

public:
Fraction();
Fraction(int,int);
Fraction (const Fraction&);
void setNumerator(int);
void setDenominator(int);
int getNumerator()const;
int getDenominator()const;
void print()const;
Fraction& operator=(const Fraction& obj);
};


#endif
