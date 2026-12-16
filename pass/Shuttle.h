#ifndef SHUTTLE_H
#define SHUTTLE_H
#include <iostream>
#include <string>
using namespace std;
class Shuttle
{
    string ShuttleID{};
    int SeatCapacity{};
    int Passengers{};

 public:
    Shuttle();
    Shuttle(const string& ,int,int);

    const string& getShuttleID()const;
    int getSeatCap ();
    int getPassengers();

    bool AvailableSeat () const ;
    bool AddPassenger ();


};



#endif
