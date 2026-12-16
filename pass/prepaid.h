#ifndef PREPAIDPASS_H
#define PREPAIDPASS_H
#include <iostream>
#include "pass.h"
#include "Shuttle.h"
using namespace std;

class PrepaidPass : public Pass
{
    double Balance{};
    double CostPerRide {};

 public:
    PrepaidPass ();
    PrepaidPass ( const string&, bool, const string&, double, double);

    void addmoney(double amount);
    double getBalance() const;
    double getCostRide ()const;

    bool canBoard(const Shuttle& s);
    void RecordRide();
};



#endif