// Q3: Copy one string to another using strcpy()
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char src[500], dest[500];
    cout << "Enter source string: ";
    cin.getline(src, 500);
    strcpy(dest, src);
    cout << "Destination string after copy: " << dest << endl;
    return 0;
}
