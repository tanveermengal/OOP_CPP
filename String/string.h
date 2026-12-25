// .h file
#ifndef String_H
#define String_H
#include<iostream>
using namespace std;
class String {
    char * str{};
    int Length{};
    char * dynamicCopy(char *,const char *);
    public:
    String();
    String(const char *);
    String(const String &);
    int getLength(const char *) const;
    char * getString() const;
    void setString(const char *);
    void setLength(int) ;
    char & operator[](int);
    String& operator+=(const String &);
    bool operator==(const String &) const;
    String& operator=(const String &);
    ~String();
};
String operator+(const String &, const String &);
ostream& operator<<(ostream& os,String const &);
istream& operator>>(istream& is,String &);
#endif
