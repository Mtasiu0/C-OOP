#include <iostream>
using namespace std;

int main() {

    float volCube(float side);
    float volSphere(float radius);
    float volCylinder(float radius, float height);

    float side, radius, height;

    cout << "Enter the side of the cube: ";
    cin >> side;

    cout << "Enter the radius of the sphere: ";
    cin >> radius;

    cout << "Enter the radius of the cylinder: ";
    cin >> radius;

    cout << "Enter the height of the cylinder: ";
    cin >> height;

    cout << "Volume of cube: " << volCube(side) << endl;
    cout << "Volume of sphere: " << volSphere(radius) << endl;
    cout << "Volume of cylinder: " << volCylinder(radius, height) << endl;

    return 0;
}

float volCube(float side) {
    return side * side * side;
}

float volSphere(float radius) {
    return (4 * 3.14159 * radius * radius * radius) / 3;
}

float volCylinder(float radius, float height) {
    return (3.14159 * radius * radius * height);
}
