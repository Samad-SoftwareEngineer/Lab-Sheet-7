// Q5: Concatenate two strings using strcat()
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char a[600], b[300];
    cout << "Enter first string: "; cin.getline(a,600);
    cout << "Enter second string: "; cin.getline(b,300);
    strcat(a, b);
    cout << "After concatenation: " << a << endl;
    return 0;
}
