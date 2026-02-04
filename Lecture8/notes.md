# Lecture 8: Inheritance

Welcome to Lecture 8! **Inheritance** is one of the four pillars of Object-Oriented Programming (along with Encapsulation, Polymorphism, and Abstraction). It allows you to create new classes based on existing ones, promoting code reuse and establishing hierarchical relationships.

---

## 1. What is Inheritance?

Inheritance allows a **derived class** (child) to inherit properties and behaviors from a **base class** (parent).

```
        Vehicle (Base Class)
        ├── name
        ├── start()
        └── stop()
            │
    ┌───────┴───────┐
    ▼               ▼
   Car            Bike
   └── honk()    └── ringBell()
```

- **Base Class (Parent):** The class being inherited from
- **Derived Class (Child):** The class that inherits

---

## 2. Inheritance Syntax

```cpp
class DerivedClass : public BaseClass {
    // Additional members
};
```

### Example:

```cpp
// Base Class
class Vehicle {
protected:
    string name;

public:
    Vehicle(string n) : name(n) {}
    
    void start() {
        cout << name << " is starting." << endl;
    }
    
    void stop() {
        cout << name << " is stopping." << endl;
    }
};

// Derived Class
class Car : public Vehicle {
public:
    Car(string n) : Vehicle(n) {}  // Call base constructor
    
    void honk() {  // New method specific to Car
        cout << name << " says: Honk! Honk!" << endl;
    }
};
```

---

## 3. Access Specifiers in Inheritance

The `protected` keyword becomes crucial with inheritance:

| Specifier | Within Class | Derived Class | Outside |
|-----------|-------------|---------------|---------|
| `private` | ✅ | ❌ | ❌ |
| `protected` | ✅ | ✅ | ❌ |
| `public` | ✅ | ✅ | ✅ |

### Why `protected`?
```cpp
class Vehicle {
protected:
    string name;  // Derived classes can access this
};

class Car : public Vehicle {
public:
    void honk() {
        cout << name << " honks!";  // OK! 'name' is protected
    }
};
```

If `name` were `private`, the derived class couldn't access it directly.

---

## 4. Calling Base Class Constructor

When creating a derived object, the base class constructor must be called first.

### Method 1: Using Initializer List (Recommended)

```cpp
class Car : public Vehicle {
public:
    Car(string n) : Vehicle(n) {
        // Base constructor is called with 'n'
    }
};
```

### Method 2: Default Constructor + Assignment

If you don't explicitly call the base constructor, C++ calls the **default constructor** of the base class:

```cpp
class Person {
protected:
    string name;
    int age;

public:
    Person() {}  // Default constructor (required!)
    
    Person(string n, int a) {
        name = n;
        age = a;
    }
};

class Student : public Person {
public:
    Student(string n, int a) {
        // Person() is called automatically (default)
        name = n;  // Then we assign (less efficient)
        age = a;
    }
};
```

### ⚠️ Important:
If the base class has **no default constructor**, you MUST call a parameterized constructor:

```cpp
class Vehicle {
public:
    Vehicle(string n) : name(n) {}  // No default constructor!
};

class Car : public Vehicle {
public:
    // Car() {}  // ERROR! Can't call Vehicle()
    Car(string n) : Vehicle(n) {}  // OK! Calls Vehicle(n)
};
```

---

## 5. What Gets Inherited?

| Inherited | Not Inherited |
|-----------|---------------|
| Public members | Constructor |
| Protected members | Destructor |
| Member functions | Private members (exist but hidden) |

### Example:

```cpp
class Vehicle {
public:
    void start();  // Inherited
    void stop();   // Inherited
};

class Car : public Vehicle {
public:
    // Car automatically has start() and stop()
    void honk();   // Added by Car
};

int main() {
    Car myCar("Toyota");
    myCar.start();  // Inherited from Vehicle
    myCar.honk();   // Specific to Car
    myCar.stop();   // Inherited from Vehicle
}
```

---

## 6. Extending Functionality

Derived classes can:
1. **Add new members:** New variables and functions
2. **Override methods:** Replace inherited behavior (covered in polymorphism)

```cpp
class Person {
public:
    void introduce() {
        cout << "I am a person." << endl;
    }
};

class Student : public Person {
public:
    void study() {  // New method
        cout << "I am studying." << endl;
    }
};

class Teacher : public Person {
public:
    void teach() {  // New method
        cout << "I am teaching." << endl;
    }
};
```

---

## 7. Types of Inheritance

C++ supports three types of inheritance:

```cpp
class Derived : public Base { };    // Most common
class Derived : protected Base { };  // Rarely used
class Derived : private Base { };    // Implementation reuse
```

| Type | Public in Base → | Protected in Base → |
|------|-----------------|-------------------|
| `public` | Stays public | Stays protected |
| `protected` | Becomes protected | Stays protected |
| `private` | Becomes private | Becomes private |

**In practice, `public` inheritance is used 99% of the time.**

---

## 8. Practical Example: Vehicle Hierarchy

```cpp
#include <iostream>
using namespace std;

// Base Class
class Vehicle {
protected:
    string name;

public:
    Vehicle(string n) : name(n) {}
    
    void start() { cout << name << " is starting." << endl; }
    void stop() { cout << name << " is stopping." << endl; }
};

// Derived: Car
class Car : public Vehicle {
public:
    Car(string n) : Vehicle(n) {}
    void honk() { cout << name << " says: Honk! Honk!" << endl; }
};

// Derived: Bike
class Bike : public Vehicle {
public:
    Bike(string n) : Vehicle(n) {}
    void ringBell() { cout << name << " says: Ring! Ring!" << endl; }
};

int main() {
    Car myCar("Toyota Camry");
    Bike myBike("Mountain Bike");

    myCar.start();
    myCar.honk();
    myCar.stop();

    myBike.start();
    myBike.ringBell();
    myBike.stop();

    return 0;
}
```

**Output:**
```
Toyota Camry is starting.
Toyota Camry says: Honk! Honk!
Toyota Camry is stopping.
Mountain Bike is starting.
Mountain Bike says: Ring! Ring!
Mountain Bike is stopping.
```

---

## 9. "Is-A" Relationship

Inheritance represents an **"Is-A"** relationship:
- A `Car` **is a** `Vehicle`
- A `Student` **is a** `Person`
- A `Dog` **is an** `Animal`

If the relationship is "Has-A" (e.g., a Car has an Engine), use **composition** instead:

```cpp
class Engine {
    // Engine details
};

class Car {
private:
    Engine engine;  // Composition: Car HAS-A Engine
};
```

---

## Summary

| Concept | Description |
|---------|-------------|
| **Base Class** | The parent class being inherited from |
| **Derived Class** | The child class that inherits |
| **`: public Base`** | Public inheritance syntax |
| **`protected`** | Accessible in class and derived classes |
| **Constructor call** | Use `: BaseClass(args)` in initializer list |
| **Inherited members** | Public and protected members are inherited |
| **"Is-A" relationship** | Derived IS-A Base (Car is a Vehicle) |

---

## Exercises to Try

1. Create an `Animal` base class with a `speak()` method. Derive `Dog` and `Cat` with their own specific `speak()` implementations.
2. Create a `Shape` base class with an `area()` method. Derive `Circle` and `Rectangle`.
3. Build a simple game character hierarchy: `Character` → `Warrior`, `Mage`, `Archer`.
