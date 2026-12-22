#include "fullTime.h"
#include "Employee.h"
#include <iostream>
using namespace std;

FullTime::FullTime(): Employee(){
    MonthlySalary=0.0;
}
FullTime::FullTime(string id,string name, string type, double salary):Employee(id,name,type),MonthlySalary(salary){

}
double FullTime::CalculateSalary()const{
    return MonthlySalary;
}

