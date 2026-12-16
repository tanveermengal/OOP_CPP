#include <iostream>
#include "pass.h"
using namespace std;

Pass::Pass(){
    PassID="";
    Status=false;
    Student="";
}
 Pass::Pass(const string& pID, bool sta, const string& stude ){
 PassID=pID;
 Status=sta;
 Student=stude;
 }
 bool Pass::isActive() const{
    return Status;
 }
  void Pass::setStatus( bool check){
    Status = check;
  }
  const string& Pass::getPassID( ) const{
    return PassID;
  }
  const string& Pass::getStudent()const{
    return Student;
  }
