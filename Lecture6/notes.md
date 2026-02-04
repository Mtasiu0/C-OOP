# Lecture 6: Functions

Welcome to Lecture 6! **Functions** are the building blocks of modular programming. They allow you to break down complex problems into smaller, reusable pieces of code.

---

## 1. What is a Function?

A function is a named block of code that performs a specific task. It can take inputs (parameters), process them, and optionally return a result.

### Benefits of Functions:
- **Reusability:** Write once, use many times
- **Organization:** Break code into logical pieces
- **Readability:** Give meaningful names to operations
- **Maintainability:** Fix bugs in one place

---

## 2. Function Syntax

```cpp
returnType functionName(parameter1Type param1, parameter2Type param2) {
    // Function body
    return value;  // If return type is not void
}
```

### Example: A Simple Greeting Function

```cpp
void printGreeting() {
    cout << "Hello, All!" << endl;
}

int main() {
    printGreeting();  // Call the function
    return 0;
}
```

### Key Components:
| Component | Description |
|-----------|-------------|
| `void` | Return type (void = returns nothing) |
| `printGreeting` | Function name |
| `()` | Empty parameter list (no inputs) |
| `{...}` | Function body |

---

## 3. Functions with Parameters

Parameters are variables that receive values when the function is called.

```cpp
double calculateArea(double radius) {
    return 3.14159 * radius * radius;
}

int main() {
    double area = calculateArea(5.0);  // Pass 5.0 as radius
    cout << "Area: " << area << endl;  // Output: 78.5397
    return 0;
}
```

---

## 4. Default Parameters

You can provide **default values** for parameters. If the caller doesn't provide a value, the default is used.

```cpp
double calculateArea(double radius, double pi = 3.14159) {
    return pi * radius * radius;
}

int main() {
    // Using default pi
    double area1 = calculateArea(5.0);        // pi = 3.14159
    
    // Providing custom pi
    double area2 = calculateArea(5.0, 3.14);  // pi = 3.14
    
    return 0;
}
```

### Rules for Default Parameters:
1. Default parameters must be at the **end** of the parameter list
2. Once you provide a default, all parameters after it must also have defaults

```cpp
// CORRECT
void func(int a, int b = 10, int c = 20);

// WRONG - 'b' has default but 'c' doesn't
void func(int a, int b = 10, int c);  // Error!
```

---

## 5. Pass-by-Value vs Pass-by-Reference

### Pass-by-Value (Default)
A **copy** of the argument is passed. Changes inside the function do NOT affect the original.

```cpp
void doubleValue(int x) {
    x = x * 2;  // Only changes the copy
}

int main() {
    int num = 5;
    doubleValue(num);
    cout << num << endl;  // Still 5!
    return 0;
}
```

### Pass-by-Reference
The **actual variable** is passed (using `&`). Changes inside the function AFFECT the original.

```cpp
void doubleValue(int& x) {  // Note the &
    x = x * 2;  // Changes the original
}

int main() {
    int num = 5;
    doubleValue(num);
    cout << num << endl;  // Now 10!
    return 0;
}
```

### Comparison:
| | Pass-by-Value | Pass-by-Reference |
|---|---|---|
| **Syntax** | `func(int x)` | `func(int& x)` |
| **What's passed** | A copy | The original |
| **Original affected?** | No | Yes |
| **Use case** | When you don't want changes | When you want to modify |

---

## 6. Practical Example: Swap Function

The classic example of pass-by-reference – swapping two variables:

```cpp
void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    cout << "Before: x=" << x << ", y=" << y << endl;  // x=10, y=20
    
    swap(x, y);
    
    cout << "After: x=" << x << ", y=" << y << endl;   // x=20, y=10
    return 0;
}
```

**Why does this need pass-by-reference?**
- We want to modify BOTH `x` and `y` in main
- If we used pass-by-value, only copies would be swapped

---

## 7. Passing Arrays to Functions

Arrays are **always passed by reference** (actually by pointer) in C++.

```cpp
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int numbers[] = {1, 2, 3, 4, 5};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    
    printArray(numbers, size);
    return 0;
}
```

### ⚠️ Important: Array Size
You **must** pass the array size as a separate parameter because:
- `sizeof(arr)` inside the function gives the pointer size, not array size
- The function has no way to know the array's length

---

## 8. Random Number Generation

C++ provides functions for generating random numbers.

### Required Headers:
```cpp
#include <cstdlib>  // For rand() and srand()
#include <ctime>    // For time()
```

### Setting Up:
```cpp
srand(time(0));  // Seed the generator with current time
                  // Call this ONCE at the start of main()
```

### Generating Random Numbers:
```cpp
int random = rand();           // Random number between 0 and RAND_MAX
int dice = rand() % 6 + 1;     // Random number between 1 and 6
int range = rand() % 100;      // Random number between 0 and 99
```

### Example: Array Shuffling (`excersise3.cpp`)

```cpp
void shuffleArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        int index1 = rand() % size;
        int index2 = rand() % size;
        swap(arr[index1], arr[index2]);
    }
}

int main() {
    srand(time(0));  // Seed once
    
    int numbers[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    
    shuffleArray(numbers, size);
    // Array is now shuffled!
}
```

---

## 9. Function Prototypes (Forward Declarations)

You can declare a function before defining it:

```cpp
// Prototype (declaration)
void greet();

int main() {
    greet();  // Can call it here
    return 0;
}

// Definition
void greet() {
    cout << "Hello!" << endl;
}
```

**Why use prototypes?**
- Allows functions to be defined in any order
- Required when two functions call each other
- Keeps `main()` at the top for readability

---

## Summary

| Concept | Description |
|---------|-------------|
| **void** | Function that returns nothing |
| **Return type** | Type of value the function gives back |
| **Parameters** | Inputs the function receives |
| **Default parameters** | Values used when caller doesn't provide |
| **Pass-by-value** | Copy is passed; original unchanged |
| **Pass-by-reference** | Original is passed; can be modified |
| **`rand()`** | Generate random numbers |
| **`srand(time(0))`** | Seed for different results each run |
| **`sizeof(arr)/sizeof(arr[0])`** | Calculate array size |

---

## Exercises to Try

1. Write a function `max(int a, int b)` that returns the larger of two numbers.
2. Create a function `factorial(int n)` that returns n! using a loop.
3. Write a function that takes an array and reverses it in-place using pass-by-reference.
4. Create a simple dice game using `rand()`.
