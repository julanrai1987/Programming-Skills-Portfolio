#include <iostream>
using namespace std;
int main() {
    int n, num, evenCount = 0, oddCount = 0;
    cout << "How many numbers will you enter? ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Enter number " << i+1 << ": ";
        cin >> num;
        if (num % 2 == 0) evenCount++;
        else oddCount++;
    }
    cout << "Even numbers: " << evenCount << endl;
    cout << "Odd numbers: " << oddCount << endl;
    return 0;
}