#include "Fraction.h"
#include <iostream>
using namespace std;

Fraction::Fraction(){
    Numerator=1;
    Denominator=1;
}
Fraction::Fraction(int n,int d){
    Numerator=n;
    Denominator=d;
}
Fraction::Fraction(const Fraction& other ){
Numerator=other.Numerator;
Denominator=other.Denominator;
}
int Fraction::getNumerator()const{
    return Numerator;
}
int Fraction::getDenominator()const{
    return Denominator;
}
void Fraction::setNumerator(int Num){
    Numerator=Num;
}
void Fraction::setDenominator(int Deno){
    Denominator=Deno;
}
Fraction& Fraction::operator=(const Fraction& obj){
    Numerator=obj.Numerator;
    Denominator=obj.Denominator;
    return *this;
}
void Fraction::print()const{
    cout<<Numerator<<"/"<<Denominator<<endl;

}