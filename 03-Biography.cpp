#include <iostream>
using namespace std;
int main() {
    string name, hobby;
    int age;
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your hobby: ";
    cin >> hobby;
    cout << "Hello! My name is " << name << ", I am " << age
         << " years old and I love " << hobby << "." << endl;
    return 0;
}