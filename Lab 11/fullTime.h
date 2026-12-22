#ifndef FULLTIME_H
#define FULLTIME_H
#include "Employee.h"
#include <iostream>
using namespace std;

class FullTime : public Employee
{

    double MonthlySalary{};

 public:
    FullTime();
    FullTime(string id,string name, string type, double salary);
    double getSalary()const;
    

    double CalculateSalary() const override ;



};


#endif