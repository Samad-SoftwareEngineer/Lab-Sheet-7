// Q16: Count number of words in a string using strlen and spaces
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char s[1000];
    cout << "Enter a sentence: "; cin.getline(s,1000);
    int len = strlen(s);
    int words = 0;
    bool inWord = false;
    for (int i=0;i<len;++i){
        if (!isspace(s[i]) && !inWord) { inWord = true; ++words; }
        else if (isspace(s[i])) inWord = false;
    }
    cout << "Word count = " << words << endl;
    return 0;
}
