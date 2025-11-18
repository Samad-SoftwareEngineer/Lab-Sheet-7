// Q17: Remove all vowels from a string
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char s[1000];
    cout << "Enter a string: "; cin.getline(s,1000);
    int j=0;
    for (int i=0; s[i]; ++i) {
        char c = s[i];
        char cl = tolower(c);
        if (cl=='a'||cl=='e'||cl=='i'||cl=='o'||cl=='u') continue;
        s[j++]=c;
    }
    s[j]='\0';
    cout << "After removing vowels: " << s << endl;
    return 0;
}
