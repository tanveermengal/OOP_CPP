#include <iostream>
#include "prepaid.h"
using namespace std;

PrepaidPass::PrepaidPass(): Pass() {
    Balance=0.0;
    CostPerRide=0.0;
}
PrepaidPass::PrepaidPass(const string& pID, bool sta, const string& stude, double Bal, double cost): Pass(pID,sta,stude){
    Balance=Bal;
    CostPerRide=cost;
}
void PrepaidPass::addmoney(double amount){
    if (amount>0)
    Balance+=amount;
}
 double PrepaidPass::getBalance()const{
    return Balance;
}
 double PrepaidPass::getCostRide()const{
    return CostPerRide;
}
 bool PrepaidPass::canBoard(const Shuttle& s){
    if (isActive() && Balance>=CostPerRide && s.AvailableSeat()){
        return true;
    }
    else
    return false;
}
void PrepaidPass::RecordRide(){
    if(isActive() && Balance>=CostPerRide)
    Balance-=CostPerRide;
}
