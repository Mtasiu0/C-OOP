# Lecture 9: Header Files and Modular Programming

Welcome to Lecture 9! As programs grow larger, keeping all code in a single file becomes unmanageable. This lecture teaches you how to organize code into multiple files using **header files** and **implementation files**, a fundamental practice in professional C++ development.

---

## 1. Why Modular Programming?

Splitting code into multiple files provides:

| Benefit | Description |
|---------|-------------|
| **Organization** | Related code grouped together |
| **Reusability** | Include the same code in multiple programs |
| **Compilation Speed** | Only recompile changed files |
| **Team Collaboration** | Different developers work on different files |
| **Maintainability** | Easier to find and fix bugs |

---

## 2. The Three-File Structure

Professional C++ projects typically organize code into three types of files:

```
CalculatorSystem/
├── Calculator.h      ← Header file (interface/declarations)
├── Calculator.cpp    ← Implementation file (definitions)
└── main.cpp          ← Main program (test/usage)
```

### The Role of Each File:

| File | Purpose | Contains |
|------|---------|----------|
| `.h` (Header) | **Interface** – What the class can do | Class declarations, function prototypes |
| `.cpp` (Implementation) | **How** it does it | Function definitions, actual code |
| `main.cpp` | **Usage** | Test code, program entry point |

---

## 3. Header Files (`.h`)

Header files declare the **interface** – what functions and classes exist, without the implementation details.

### Calculator.h Example:

```cpp
#ifndef CALCULATOR_H    // Include guard (prevents multiple inclusion)
#define CALCULATOR_H

#include <cmath>
#include <stdexcept>

class Calculator {
public:
    // Declarations only (no implementation here)
    virtual double add(double a, double b);
    virtual double subtract(double a, double b);
    virtual double multiply(double a, double b);
    virtual double divide(double a, double b);

    double power(double base, double exponent);
    double squareRoot(double value);
    int modulus(int a, int b);
};

#endif // CALCULATOR_H
```

---

## 4. Include Guards

**Include guards** prevent a header file from being included multiple times, which would cause compilation errors.

### The Pattern:
```cpp
#ifndef FILENAME_H    // "If FILENAME_H is NOT defined..."
#define FILENAME_H    // "...define it"

// Header content here

#endif // FILENAME_H  // "End of the if"
```

### Why Is This Needed?

Without include guards, if two files both `#include "Calculator.h"`, the class would be defined twice, causing an error.

### Alternative: `#pragma once`

Modern compilers support a simpler approach:
```cpp
#pragma once  // Equivalent to include guards

class Calculator {
    // ...
};
```

---

## 5. Implementation Files (`.cpp`)

Implementation files contain the actual code for the functions declared in the header.

### Calculator.cpp Example:

```cpp
#include "Calculator.h"  // Include OUR header
#include <iostream>
#include <cmath>
#include <stdexcept>

// Use ClassName::methodName to define methods outside the class

double Calculator::add(double a, double b) {
    return a + b;
}

double Calculator::subtract(double a, double b) {
    return a - b;
}

double Calculator::multiply(double a, double b) {
    return a * b;
}

double Calculator::divide(double a, double b) {
    if (b == 0) {
        throw std::runtime_error("Error: Division by zero!");
    }
    return a / b;
}

double Calculator::power(double base, double exponent) {
    return std::pow(base, exponent);
}

double Calculator::squareRoot(double value) {
    if (value < 0) {
        throw std::runtime_error("Error: Cannot take square root of negative number!");
    }
    return std::sqrt(value);
}

int Calculator::modulus(int a, int b) {
    if (b == 0) {
        throw std::runtime_error("Error: Modulo by zero!");
    }
    return a % b;
}
```

### Key Syntax: `ClassName::methodName`

When defining methods outside the class, use the **scope resolution operator** `::`:

```cpp
// Inside class (in .h):
class Calculator {
    double add(double a, double b);  // Declaration
};

// Outside class (in .cpp):
double Calculator::add(double a, double b) {  // Definition
    return a + b;
}
```

---

## 6. Main Program (main.cpp)

The main program includes the header and uses the class:

```cpp
#include <iostream>
#include "Calculator.h"  // Include our header

using namespace std;

int main() {
    Calculator calc;

    // Test basic operations
    cout << "10 + 5 = " << calc.add(10, 5) << endl;
    cout << "10 - 5 = " << calc.subtract(10, 5) << endl;
    cout << "10 * 5 = " << calc.multiply(10, 5) << endl;
    cout << "10 / 2 = " << calc.divide(10, 2) << endl;

    // Test advanced operations
    cout << "2^3 = " << calc.power(2, 3) << endl;
    cout << "√16 = " << calc.squareRoot(16) << endl;

    // Test error handling
    try {
        cout << calc.divide(10, 0) << endl;
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
```

---

## 7. `#include` Explained

There are two forms of `#include`:

| Syntax | Meaning |
|--------|---------|
| `#include <filename>` | System/library headers (e.g., `<iostream>`) |
| `#include "filename"` | Your own headers (e.g., `"Calculator.h"`) |

### What `#include` Does:

It literally **copies and pastes** the content of the included file into your source file before compilation.

---

## 8. Compilation Process

When compiling multi-file programs, you must compile all `.cpp` files:

```bash
# Compile both .cpp files and link them
g++ main.cpp Calculator.cpp -o calculator.exe

# Then run
./calculator.exe
```

### Step by Step:
1. **Preprocessing:** `#include` statements replaced with file contents
2. **Compilation:** Each `.cpp` file compiled to object code (`.o`)
3. **Linking:** Object files combined into executable

---

## 9. Virtual Methods

The `virtual` keyword allows derived classes to override methods:

```cpp
class Calculator {
public:
    virtual double add(double a, double b);  // Can be overridden
};

class ScientificCalculator : public Calculator {
public:
    double add(double a, double b) override {  // Override the base version
        cout << "Adding: " << a << " + " << b << endl;
        return a + b;
    }
};
```

---

## 10. Exception Handling in Modular Code

The Calculator demonstrates proper error handling:

```cpp
double Calculator::divide(double a, double b) {
    if (b == 0) {
        throw std::runtime_error("Division by zero!");
    }
    return a / b;
}

double Calculator::squareRoot(double value) {
    if (value < 0) {
        throw std::runtime_error("Square root of negative number!");
    }
    return std::sqrt(value);
}
```

### Using It:
```cpp
try {
    double result = calc.divide(10, 0);
} catch (const std::runtime_error& e) {
    cout << "Caught: " << e.what() << endl;
}
```

---

## 11. Best Practices

1. **One class per header file** (usually)
2. **Include only what you need** in headers
3. **Always use include guards** or `#pragma once`
4. **Keep headers minimal** – move implementation to `.cpp`
5. **Use `const` where appropriate**:
   ```cpp
   double getArea() const;  // Promise not to modify object
   ```

---

## Summary

| Concept | Description |
|---------|-------------|
| **Header file (.h)** | Contains declarations (interface) |
| **Implementation file (.cpp)** | Contains definitions (code) |
| **Include guards** | Prevent multiple inclusion |
| **`#include "file"`** | Include your own headers |
| **`#include <file>`** | Include system headers |
| **`ClassName::method`** | Define methods outside class |
| **`virtual`** | Allow method overriding |
| **Compilation** | `g++ main.cpp impl.cpp -o prog` |

---

## Project Structure Template

```
MyProject/
├── include/           # Header files
│   ├── Calculator.h
│   └── Utils.h
├── src/               # Implementation files
│   ├── Calculator.cpp
│   └── Utils.cpp
├── main.cpp           # Program entry point
└── Makefile           # Build instructions (optional)
```

---

## Exercises to Try

1. Split the Student class from Lecture 7 into `Student.h` and `Student.cpp`.
2. Create a `MathUtils` library with functions like `factorial()`, `isPrime()`, `gcd()`.
3. Add a `ScientificCalculator` class that inherits from `Calculator` and adds `sin()`, `cos()`, `log()`.
