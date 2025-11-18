// Q15: Check if one string is present in another using strstr()
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char a[600], b[200];
    cout << "Enter main string: "; cin.getline(a,600);
    cout << "Enter substring to check: "; cin.getline(b,200);
    if (strstr(a,b)) cout << "Substring is present.\n";
    else cout << "Substring is NOT present.\n";
    return 0;
}
