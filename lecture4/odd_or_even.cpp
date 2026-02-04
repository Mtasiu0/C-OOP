#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "Enter an integer: ";
    cin >> number;

    // Method 1: Using the Modulo Operator (%)
    // This is the most common way in C++.
    if (number % 2 == 0) {
        cout << "[Modulo] " << number << " is even." << endl;
    } else {
        cout << "[Modulo] " << number << " is odd." << endl;
    }

    // Method 2: Using Bitwise AND (&)
    // This works exactly the same as in Python!
    // If the last bit is 1, the number is odd.
    if (number & 1) {
        cout << "[Bitwise] " << number << " is odd." << endl;
    } else {
        cout << "[Bitwise] " << number << " is even." << endl;
    }

    return 0;
}
