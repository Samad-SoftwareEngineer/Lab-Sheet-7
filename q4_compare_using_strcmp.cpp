// Q4: Input two strings and check if they are equal
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char s1[300], s2[300];
    cout << "Enter first string: "; cin.getline(s1,300);
    cout << "Enter second string: "; cin.getline(s2,300);
    if (strcmp(s1,s2) == 0) cout << "Strings are equal.\n";
    else cout << "Strings are NOT equal.\n";
    return 0;
}
