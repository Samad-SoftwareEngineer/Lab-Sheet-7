// Q10: Reverse a string (strrev is non-standard; implement manually)
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char s[500];
    cout << "Enter a string: ";
    cin.getline(s,500);
    int i=0, j=strlen(s)-1;
    while(i<j) { char t=s[i]; s[i]=s[j]; s[j]=t; ++i; --j; }
    cout << "Reversed string: " << s << endl;
    return 0;
}
