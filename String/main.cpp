//main file
#include <iostream>
#include"String.h"
using namespace std;
int main() {
    String s1 = "Hello";
    String s2 = "World";
    String s3;

    cout << s1 << " " << s2 << "\n";

    s3 = s1 + s2;
    cout << s3 << "\n";

    s1 += s2;
    cout << s1 << "\n";

    String s4(s1);
}
