#include <iostream>
using namespace std;
int main() {
    int secretNumber = 7;
    int guess;
    cout << "Guess the secret number (1-10): ";
    cin >> guess;
    if (guess == secretNumber) cout << "Correct!" << endl;
    else cout << "Wrong! Try again." << endl;
    return 0;
}