#include "Fraction.h"
#include <iostream>
using namespace std;


Fraction::Fraction(){
    num=1;
    deno=1;
}

Fraction::Fraction(int num1,int num2){
    num=num1;
    deno=num2;
}

int Fraction::getnum()const{
    return num;
}
int Fraction::getdeno()const{
    return deno;
}
void Fraction::setnum(int n){
    num=n;
}
void Fraction::setdeno(int d){
    deno=d;
}
Fraction add(const Fraction& A1,const Fraction& A2){
   int newN= A1.getnum()*A2.getdeno()+A2.getnum()*A1.getdeno();
    int newD=A1.getdeno()*A2.getdeno();

    Fraction result(newN,newD);

    return result;
}
Fraction multiply(const Fraction& A1,const Fraction& A2){
   int newN = A1.getnum()*A2.getnum();
    int newD =A1.getdeno()*A2.getdeno();
    
    Fraction result(newN,newD);

    return result;
}
Fraction subtract(const Fraction& A1,const Fraction& A2){
   int newN= A1.getnum()*A2.getdeno()-A2.getnum()*A1.getdeno();
    int newD=A1.getdeno()*A2.getdeno();
    
    Fraction result(newN,newD);

    return result;
}
Fraction divide(const Fraction& A1,const Fraction& A2){
   int newN = A1.getnum()*A2.getdeno();
    int newD =A1.getdeno()*A2.getnum();
    
    Fraction result(newN,newD);

    return result;
}
void print(const Fraction& p){
    cout<<p.getnum()<<" / "<<p.getdeno()<<endl;
}