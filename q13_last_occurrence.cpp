// Q13: Find last occurrence of a char using strrchr()
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char s[500], ch;
    cout << "Enter string: "; cin.getline(s,500);
    cout << "Enter character to find last occurrence: "; cin >> ch;
    char *p = strrchr(s, ch);
    if(p) cout << "Last occurrence at position (0-based): " << (p - s) << endl;
    else cout << "Character not found.\n";
    return 0;
}
