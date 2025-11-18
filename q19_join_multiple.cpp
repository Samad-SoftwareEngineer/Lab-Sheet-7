// Q19: Join multiple strings into one sentence using strcat()
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char s1[300], s2[300], s3[300], out[1000];
    cout << "Enter string 1: "; cin.getline(s1,300);
    cout << "Enter string 2: "; cin.getline(s2,300);
    cout << "Enter string 3: "; cin.getline(s3,300);
    strcpy(out, s1);
    strcat(out, " ");
    strcat(out, s2);
    strcat(out, " ");
    strcat(out, s3);
    cout << "Joined sentence: " << out << endl;
    return 0;
}
