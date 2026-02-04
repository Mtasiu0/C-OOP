# Lecture 7: Classes and Objects

Welcome to Lecture 7! This is where we enter the world of **Object-Oriented Programming (OOP)**. Classes are the foundation of OOP – they let you create your own custom data types that bundle data and behavior together.

---

## 1. What is a Class?

A **class** is a blueprint for creating objects. It defines:
- **Attributes** (member variables): The data the object holds
- **Methods** (member functions): The actions the object can perform

Think of a class as a cookie cutter, and objects as the cookies made from it.

---

## 2. Class Syntax

```cpp
class ClassName {
private:
    // Private members (hidden from outside)
    int data;

public:
    // Public members (accessible from outside)
    void doSomething() {
        // Method implementation
    }
};  // Don't forget the semicolon!
```

---

## 3. Access Specifiers

Access specifiers control who can access class members:

| Specifier | Meaning |
|-----------|---------|
| `private` | Only accessible within the class itself |
| `public` | Accessible from anywhere |
| `protected` | Accessible in the class and derived classes (inheritance) |

### Best Practice: Encapsulation
- Keep data `private` (hide implementation details)
- Provide `public` methods to access/modify data (getters/setters)

```cpp
class Student {
private:
    string name;  // Hidden from outside

public:
    // Getter
    string getName() {
        return name;
    }
    
    // Setter
    void setName(string n) {
        name = n;
    }
};
```

---

## 4. Constructors

A **constructor** is a special method that runs automatically when an object is created. It's used to initialize member variables.

### Properties:
- Same name as the class
- No return type (not even `void`)
- Called automatically when object is created

### Example: Default Constructor

```cpp
class Rectangle {
private:
    double length;
    double width;

public:
    // Default constructor
    Rectangle() {
        length = 1.0;
        width = 1.0;
    }
};

int main() {
    Rectangle rect;  // Constructor runs automatically
    // rect.length is now 1.0, rect.width is now 1.0
}
```

### Parameterized Constructor

```cpp
class Rectangle {
public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }
};

int main() {
    Rectangle rect(5.0, 3.0);  // Creates rectangle with length=5, width=3
}
```

### Constructor with Default Parameters

```cpp
class Rectangle {
public:
    // Combines default and parameterized constructor
    Rectangle(double l = 1.0, double w = 1.0) : length(l), width(w) {}
};

int main() {
    Rectangle rect1;          // length=1.0, width=1.0
    Rectangle rect2(4.0);     // length=4.0, width=1.0
    Rectangle rect3(4.0, 2.0); // length=4.0, width=2.0
}
```

---

## 5. Member Initializer List

A more efficient way to initialize member variables in the constructor:

```cpp
// Traditional way (assignment in body)
Rectangle(double l, double w) {
    length = l;  // Assignment
    width = w;
}

// Better way (initializer list)
Rectangle(double l, double w) : length(l), width(w) {
    // Body can be empty or contain other logic
}
```

### Why use initializer lists?
1. **More efficient:** Direct initialization, not assignment
2. **Required for:** `const` members, reference members, and base class constructors
3. **Cleaner syntax:** All initialization in one place

---

## 6. Member Functions (Methods)

Methods are functions that belong to a class and can access its private members.

```cpp
class Student {
private:
    string name;
    float marks[3];
    float total;
    float average;

public:
    void calculate() {
        total = 0;
        for (int i = 0; i < 3; i++) {
            total += marks[i];
        }
        average = total / 3.0;
    }

    void displayDetails() {
        cout << "Name: " << name << endl;
        cout << "Average: " << average << endl;
    }
};
```

### The `const` Keyword in Methods

Adding `const` after a method declaration promises it won't modify the object:

```cpp
double calculateArea() const {  // This method won't change any members
    return length * width;
}
```

---

## 7. Static Members

**Static members** belong to the class itself, not to individual objects.

### Static Member Functions

```cpp
class Rectangle {
public:
    // Static function - called on the CLASS, not an object
    static void compareAreas(Rectangle& r1, Rectangle& r2) {
        double area1 = r1.calculateArea();
        double area2 = r2.calculateArea();
        
        if (area1 > area2) {
            cout << "Rectangle 1 is larger" << endl;
        } else if (area2 > area1) {
            cout << "Rectangle 2 is larger" << endl;
        } else {
            cout << "Equal areas" << endl;
        }
    }
};

int main() {
    Rectangle rect1(4, 5);
    Rectangle rect2(3, 6);
    
    // Call static function using ClassName::
    Rectangle::compareAreas(rect1, rect2);
}
```

### Key Points about Static:
- Called using `ClassName::methodName()`, not `object.methodName()`
- Cannot access non-static members directly (no `this` pointer)
- Shared across all objects of the class

---

## 8. Dynamic Memory Allocation

You can create objects dynamically on the heap using `new` and `delete`:

```cpp
// Create a single object dynamically
Student* studentPtr = new Student;

// Use it with arrow operator
studentPtr->inputDetails();
studentPtr->calculate();
studentPtr->displayDetails();

// Free the memory when done
delete studentPtr;
```

### Dynamic Array of Objects

```cpp
int numStudents = 5;

// Create an array of objects
Student* students = new Student[numStudents];

// Use them
for (int i = 0; i < numStudents; i++) {
    students[i].inputDetails();
}

// Free the entire array
delete[] students;  // Note the []
```

### ⚠️ Important: Memory Management
- Every `new` needs a matching `delete`
- Every `new[]` needs a matching `delete[]`
- Forgetting to delete causes **memory leaks**

---

## 9. Complete Example: Student Management System

```cpp
class Student {
private:
    string name;
    int rollNumber;
    float marks[3];
    float total;
    float average;

public:
    void inputDetails() {
        cout << "Enter Name: ";
        getline(cin, name);
        
        cout << "Enter Roll Number: ";
        cin >> rollNumber;
        
        cout << "Enter Marks (3 subjects): ";
        for (int i = 0; i < 3; i++) {
            cin >> marks[i];
        }
    }

    void calculate() {
        total = 0;
        for (int i = 0; i < 3; i++) {
            total += marks[i];
        }
        average = total / 3.0;
    }

    void displayDetails() {
        cout << "Name: " << name << endl;
        cout << "Roll: " << rollNumber << endl;
        cout << "Total: " << total << endl;
        cout << "Average: " << average << endl;
    }
};

int main() {
    Student s;
    s.inputDetails();
    s.calculate();
    s.displayDetails();
    return 0;
}
```

---

## Summary

| Concept | Description |
|---------|-------------|
| **Class** | Blueprint for creating objects |
| **Object** | Instance of a class |
| **private** | Members hidden from outside |
| **public** | Members accessible from anywhere |
| **Constructor** | Special method that initializes objects |
| **Initializer list** | `: member(value)` syntax for initialization |
| **static** | Belongs to class, not individual objects |
| **new/delete** | Dynamic memory allocation/deallocation |
| **const method** | Method that doesn't modify the object |

---

## Class vs Struct

In C++, `struct` and `class` are almost identical:

| | struct | class |
|---|---|---|
| Default access | `public` | `private` |
| Typical use | Plain data grouping | Full OOP with encapsulation |

```cpp
struct Point {    // Members are public by default
    int x, y;
};

class Point {     // Members are private by default
    int x, y;
};
```

---

## Exercises to Try

1. Create a `BankAccount` class with deposit, withdraw, and display methods.
2. Add a static member to count how many objects of a class exist.
3. Implement a `Circle` class with area and circumference methods.
