#include <iostream>
#include <string>
using namespace std;

// 1. Base Class: Vehicle
class Vehicle {
protected:
    string name;

public:
    // Constructor to initialize vehicle's name
    Vehicle(string n) : name(n) {}

    // Member function start()
    void start() {
        cout << name << " is starting." << endl;
    }

    // Member function stop()
    void stop() {
        cout << name << " is stopping." << endl;
    }
};

// 2. Derived Class: Car (Inherits from Vehicle)
class Car : public Vehicle {
public:
    // Constructor: Passes name to the base class constructor
    Car(string n) : Vehicle(n) {}

    // Specific function for Car
    void honk() {
        cout << name << " says: Honk! Honk!" << endl;
    }
};

// 2. Derived Class: Bike (Inherits from Vehicle)
class Bike : public Vehicle {
public:
    // Constructor: Passes name to the base class constructor
    Bike(string n) : Vehicle(n) {}

    // Specific function for Bike
    void ringBell() {
        cout << name << " says: Ring! Ring!" << endl;
    }
};

// 3. Main Function
int main() {
    // Create objects for Car and Bike
    Car myCar("Toyota Camry");
    Bike myBike("Mountain Bike");

    cout << "--- Car Demonstrations ---" << endl;
    myCar.start();      // Inherited from Vehicle
    myCar.honk();       // Specific to Car
    myCar.stop();       // Inherited from Vehicle

    cout << "\n--- Bike Demonstrations ---" << endl;
    myBike.start();     // Inherited from Vehicle
    myBike.ringBell();  // Specific to Bike
    myBike.stop();      // Inherited from Vehicle

    return 0;
}
