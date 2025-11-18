// Q20: Check whether two strings are anagrams
#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
int main() {
    string a, b;
    cout << "Enter first string: ";
    getline(cin, a);
    cout << "Enter second string: ";
    getline(cin, b);
    // remove spaces and make lowercase for fair comparison
    string A, B;
    for(char c: a) if(!isspace(c)) A.push_back(tolower(c));
    for(char c: b) if(!isspace(c)) B.push_back(tolower(c));
    sort(A.begin(), A.end());
    sort(B.begin(), B.end());
    if (A == B) cout << "Strings are anagrams.\n";
    else cout << "Not anagrams.\n";
    return 0;
}
