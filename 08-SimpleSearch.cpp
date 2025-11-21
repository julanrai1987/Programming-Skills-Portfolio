#include <iostream>
using namespace std;
int main() {
    int n, key;
    cout << "How many numbers in the array? ";
    cin >> n;
    int arr[n];
    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) cin >> arr[i];
    cout << "Enter number to search: ";
    cin >> key;
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) { found = true; break; }
    }
    if (found) cout << key << " was found." << endl;
    else cout << key << " was not found." << endl;
    return 0;
}