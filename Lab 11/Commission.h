#ifndef COMMISSION_H
#define COMMISSION_H
#include "Employee.h"
#include <iostream>
using namespace std;

class Commission : public Employee
{
    double BaseSalary{};
    double TotalSales{};

 public:
    Commission();
    Commission(string id, string name, string type , double base, double sales);
    double getSalary()const;
    double getSales()const;

    double CalculateSalary()const override;

};

#endif