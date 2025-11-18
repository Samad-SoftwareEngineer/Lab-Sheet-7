// Q1: Input a string and find its length using strlen()
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char str[500];
    cout << "Enter a string: ";
    cin.getline(str, 500);
    cout << "Length (using strlen) = " << strlen(str) << endl;
    return 0;
}
