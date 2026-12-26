#include "fraction.h"
#include <iostream>
using namespace std;

Fraction::Fraction(){
    num=1;
    deno=1;
}
Fraction::Fraction(int N,int D){
    num=N;
    deno=D;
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
Fraction Fraction::add(const Fraction& obj)const{
       int  NewNum=num*obj.deno+deno*obj.num;
       int  NewDeno=deno*obj.deno;
       Fraction result (NewNum,NewDeno);
    return result;
}
Fraction Fraction::multiply(const Fraction& obj)const{
       int  NewNum=num*obj.num;
       int  NewDeno=deno*obj.deno;
       Fraction result (NewNum,NewDeno);
    return result;
}
Fraction Fraction::minus(const Fraction& obj)const{
       int  NewNum=num*obj.deno-deno*obj.num;
       int  NewDeno=deno*obj.deno;
       Fraction result (NewNum,NewDeno);
    return result;
}
Fraction Fraction::divide(const Fraction& obj)const{
       int  NewNum=num*obj.deno;
       int  NewDeno=deno*obj.num;
       Fraction result (NewNum,NewDeno);
    return result;
}
void Fraction::print()const{
    cout<<num<<" / "<<deno<<endl;
} 
void print(const Fraction arr[],int size){
    for (int i=0;i<size; i++){
        arr[i].print();
    }
} 
Fraction& Fraction::operator=(const Fraction& rhs){
    num=rhs.num;
    deno=rhs.deno;
    return *this;
}