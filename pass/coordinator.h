#ifndef COORDINATOR_H
#define COORDINATOR_H
#include <iostream>
#include <string>
#include "../DArray Template/DArrTem.h"
#include "pass.h"
#include "Shuttle.h"
using namespace std;

class Coordinator
{
    Darray<Shuttle*> fleet{};
   public:
   Coordinator();

 void addShuttle(Shuttle*);
    Shuttle* findShuttle(const string&) const;
    
    bool requestBoarding(const string&, Pass*);
};



#endif