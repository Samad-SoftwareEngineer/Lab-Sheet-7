// Q8: Check if two strings are equal (case-sensitive) using strcmp()
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char s1[200], s2[200];
    cout << "Enter string 1: "; cin.getline(s1,200);
    cout << "Enter string 2: "; cin.getline(s2,200);
    if(strcmp(s1,s2)==0) cout << "Strings are exactly equal (case-sensitive).\n";
    else cout << "Strings differ (case-sensitive check failed).\n";
    return 0;
}
