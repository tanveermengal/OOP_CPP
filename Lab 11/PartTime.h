#ifndef PARTTIME_H
#define PARTTIME_H
#include "Employee.h"
#include <iostream>
using namespace std;

class PartTime : public Employee
{
    double HoursWorked{};
    double HourlyRate {};
 public:
    PartTime();
    PartTime(string id,string name, string type, double work, double rate);
    double getWorkHours()const;
    double getHoursRate()const;

      double CalculateSalary() const override ;


};

#endif