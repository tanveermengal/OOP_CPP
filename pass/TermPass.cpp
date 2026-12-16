#include <iostream>
#include "TermPass.h"
#include <ctime>
using namespace std;

TermPass::TermPass(){
    ExpiryDate="";
}
 TermPass::TermPass(const string& pID, bool sta, const string& stude, const string& Expdate):Pass(pID,sta,stude)
    {
ExpiryDate=Expdate;
    }
    
