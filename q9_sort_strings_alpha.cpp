// Q9: Arrange array of strings in alphabetical order using strcmp()
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    int n;
    cout << "Enter number of strings: "; cin >> n;
    cin.ignore();
    char arr[100][200];
    cout << "Enter strings (one per line):\n";
    for (int i=0;i<n;++i) cin.getline(arr[i],200);
    for (int i=0;i<n-1;++i)
        for (int j=i+1;j<n;++j)
            if (strcmp(arr[i], arr[j]) > 0) {
                char temp[200]; strcpy(temp, arr[i]); strcpy(arr[i], arr[j]); strcpy(arr[j], temp);
            }
    cout << "Sorted strings:\n";
    for (int i=0;i<n;++i) cout << arr[i] << "\n";
    return 0;
}
