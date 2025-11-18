// Q2: Count number of vowels in a string using strlen()
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char s[500];
    cout << "Enter a string: ";
    cin.getline(s, 500);
    int len = strlen(s);
    int vowels = 0;
    for (int i = 0; i < len; ++i) {
        char c = tolower(s[i]);
        if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u') ++vowels;
    }
    cout << "Number of vowels = " << vowels << endl;
    return 0;
}
