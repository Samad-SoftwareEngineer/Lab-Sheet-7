// Q6: Join first name and last name using strcat()
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char first[200], last[200], full[500];
    cout << "Enter first name: "; cin.getline(first,200);
    cout << "Enter last name: "; cin.getline(last,200);
    strcpy(full, first);
    strcat(full, " ");
    strcat(full, last);
    cout << "Full name: " << full << endl;
    return 0;
}
