// Q14: Find a substring inside another string using strstr()
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char text[600], pattern[200];
    cout << "Enter text: "; cin.getline(text,600);
    cout << "Enter pattern to search: "; cin.getline(pattern,200);
    char *p = strstr(text, pattern);
    if(p) cout << "Pattern found at position (0-based): " << (p - text) << endl;
    else cout << "Pattern not found.\n";
    return 0;
}
