// Q12: Find first occurrence of a char using strchr()
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char s[500], ch;
    cout << "Enter string: "; cin.getline(s,500);
    cout << "Enter character to find: "; cin >> ch;
    char *p = strchr(s, ch);
    if(p) cout << "First occurrence at position (0-based): " << (p - s) << endl;
    else cout << "Character not found.\n";
    return 0;
}
