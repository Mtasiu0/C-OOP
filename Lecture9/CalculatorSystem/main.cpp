#include <iostream>
#include "Calculator.h"

using namespace std;

int main() {
    Calculator calc;

    cout << "=== Calculator System Test ===" << endl;

    // Test Basic Operations
    cout << "\n--- Basic Operations ---" << endl;
    try {
        cout << "Add (10 + 5): " << calc.add(10, 5) << endl;
        cout << "Subtract (10 - 5): " << calc.subtract(10, 5) << endl;
        cout << "Multiply (10 * 5): " << calc.multiply(10, 5) << endl;
        cout << "Divide (10 / 2): " << calc.divide(10, 2) << endl;
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }

    // Test Error Handling (Division by Zero)
    cout << "\n--- Testing Divide by Zero ---" << endl;
    try {
        cout << "Divide (10 / 0): ";
        cout << calc.divide(10, 0) << endl; 
    } catch (const exception& e) {
        cout << "Caught Exception: " << e.what() << endl;
    }

    // Test Advanced Operations
    cout << "\n--- Advanced Operations ---" << endl;
    try {
        cout << "Power (2^3): " << calc.power(2, 3) << endl;
        cout << "Square Root (16): " << calc.squareRoot(16) << endl;
        cout << "Modulus (10 % 3): " << calc.modulus(10, 3) << endl;
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }

    // Test Error Handling (Square Root of Negative)
    cout << "\n--- Testing Square Root of Negative ---" << endl;
    try {
        cout << "Square Root (-4): ";
        cout << calc.squareRoot(-4) << endl;
    } catch (const exception& e) {
        cout << "Caught Exception: " << e.what() << endl;
    }

    return 0;
}
