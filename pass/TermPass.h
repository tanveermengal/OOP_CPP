#ifndef TERMPASS_H
#define TERMPASS_H
#include <iostream>
#include <string>
#include "pass.h"
#include "../New date/Date.h"


#include "Shuttle.h"
using namespace std;

class TermPass : public Pass
{
    string ExpiryDate{};

 public: 
    TermPass();
    TermPass(const string&, bool, const string&, const string&);
    bool isExpired();
    const string& getExpiryDate( ) const;

    bool canBoard(const Shuttle& s);
    void RecordRide();
};
#endif