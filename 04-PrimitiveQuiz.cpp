#include <iostream>
using namespace std;
int main() {
    int integer;
    char character;
    float decimal;
    cout << "Enter an integer: ";
    cin >> integer;
    cout << "Enter a character: ";
    cin >> character;
    cout << "Enter a decimal number: ";
    cin >> decimal;
    cout << "You entered integer: " << integer << ", character: "
         << character << ", float: " << decimal << endl;
    return 0;
}