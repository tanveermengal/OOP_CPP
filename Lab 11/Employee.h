#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <iostream>
#include <string>
using namespace std;

class Employee
{
    
    string ID{};
    string Name{};
    string EmployeeType{};



public:
    Employee();
    Employee(string id, string name, string type);
    string getID() const;
  
    string getName()const;
     string getEmployeeType()const;

    virtual void Display() const;
    virtual double CalculateSalary() const=0;

    virtual ~Employee() =0;
};



#endif