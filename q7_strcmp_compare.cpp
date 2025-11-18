// Q7: Compare two strings using strcmp()
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char s1[200], s2[200];
    cout << "Enter first string: "; cin.getline(s1,200);
    cout << "Enter second string: "; cin.getline(s2,200);
    int res = strcmp(s1,s2);
    if(res==0) cout << "Equal\n";
    else if(res<0) cout << "\"" << s1 << "\" comes before \"" << s2 << "\"\n";
    else cout << "\"" << s1 << "\" comes after \"" << s2 << "\"\n";
    return 0;
}
