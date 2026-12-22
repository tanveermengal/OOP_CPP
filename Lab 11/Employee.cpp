#include "Employee.h"
#include <iostream>
using namespace std;

Employee::Employee(){
    ID="";
    Name="";
    EmployeeType="";

}
Employee::Employee(string id, string name, string type){
    ID=id;
    Name=name;
    EmployeeType=type;
}
string Employee::getID( )const{
return ID;
}
string Employee::getName( )const{
return Name;
}
string Employee::getEmployeeType( )const{
return EmployeeType;
}

Employee::~Employee(){}

void Employee::Display() const{
   cout<<"ID = "<<ID<<endl;
   cout<<"Name = "<<Name<<endl;
   cout<<"Type = "<<EmployeeType<<endl;
   cout<<"Salary = " <<CalculateSalary()<<endl;
}