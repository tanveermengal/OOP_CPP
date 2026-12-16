#ifndef PASS_H
#define PASS_H
#include <iostream>
#include <string>
#include "Shuttle.h"
using namespace std;

class Pass{
    string PassID {};
    bool Status {};
    string Student {};
    public:
    Pass();
    Pass(const string&, bool, const string&);
    bool isActive() const;
    void setStatus( bool check);
    const string& getPassID( ) const;
    const string& getStudent ()const;
    virtual bool canBoard (const Shuttle& s)const=0;
    void RecordRide ( );

 
 };


#endif
