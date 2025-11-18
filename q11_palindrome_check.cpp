// Q11: Check if a string is palindrome using reverse
#include <iostream>
#include <cstring>
using namespace std;
bool isPalindrome(const char *s) {
    int i=0, j=strlen(s)-1;
    while(i<j) { if (s[i]!=s[j]) return false; ++i; --j; }
    return true;
}
int main() {
    char s[500];
    cout << "Enter string: "; cin.getline(s,500);
    if(isPalindrome(s)) cout << "String is a palindrome.\n";
    else cout << "Not a palindrome.\n";
    return 0;
}
