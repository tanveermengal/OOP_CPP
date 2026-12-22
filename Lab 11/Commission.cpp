#include "Commission.h"
#include <iostream>
using namespace std;

Commission::Commission(): Employee(){
    BaseSalary=0.0;
    TotalSales=0.0;
}
Commission::Commission(string id,string name,string type, double base,double sales):Employee(id, name,type),
BaseSalary(base),TotalSales(sales){

}
double Commission::getSalary()const{
    return BaseSalary;
}
double Commission::getSales() const{
    return TotalSales;
}

double Commission::CalculateSalary()const{
   
    return (BaseSalary+(TotalSales*0.10));
}
