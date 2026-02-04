#include <iostream>
using namespace std;

// 1. Define a function named printGreeting
void printGreeting() {
    cout << "Hello, All!" << endl;
}

// 2. Write a function named calculateArea
// pi is a default parameter (default value is 3.14159)
double calculateArea(double radius, double pi = 3.14159) {
    return pi * radius * radius;
}

int main() {
    // 3. Call the two functions
    printGreeting();

    double r;
    cout << "Enter the radius of the circle: ";
    cin >> r;

    // Call calculateArea using the default value for pi
    double area1 = calculateArea(r);
    cout << "Area of circle with radius " << r << " (default pi): " << area1 << endl;

    // Call calculateArea specifying a different value for pi
    double area2 = calculateArea(r, 3.14);
    cout << "Area of circle with radius " << r << " (pi = 3.14): " << area2 << endl;

    return 0;
}
