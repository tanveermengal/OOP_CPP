#include "PartTime.h"
#include <iostream>
using namespace std;

PartTime::PartTime(): Employee(){
    HoursWorked=0.0;
    HourlyRate=0.0;
}
PartTime::PartTime(string id , string name, string type, double work, double rate):Employee(id,name,type)
,HoursWorked(work),HourlyRate(rate){

}
double PartTime::getWorkHours()const{
    return HoursWorked;
}
double PartTime::getHoursRate()const{
    return HourlyRate;
}
double PartTime::CalculateSalary()const{
    return HoursWorked*HourlyRate;
}