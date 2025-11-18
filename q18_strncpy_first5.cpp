// Q18: Copy only first 5 characters using strncpy()
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char src[200], dest[10];
    cout << "Enter source string: "; cin.getline(src,200);
    strncpy(dest, src, 5);
    dest[5]='\0'; // ensure null termination
    cout << "First 5 chars copied: " << dest << endl;
    return 0;
}
