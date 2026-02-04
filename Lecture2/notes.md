# Lecture 2: Data Types and Type Conversion

Welcome to Lecture 2! In this lesson, we will explore the fundamental building blocks of any C++ program: **data types**. Understanding data types is essential because they tell the compiler how to store and manipulate data in memory.

---

## 1. Basic Data Types in C++

C++ provides several built-in data types to represent different kinds of values:

| Data Type | Description | Typical Size | Example |
|-----------|-------------|--------------|---------|
| `int` | Whole numbers (integers) | 4 bytes | `42`, `-7`, `0` |
| `float` | Decimal numbers (single precision) | 4 bytes | `3.14f`, `-2.5f` |
| `double` | Decimal numbers (double precision) | 8 bytes | `3.14159`, `6.2831` |
| `char` | Single character | 1 byte | `'A'`, `'z'`, `'9'` |
| `bool` | Boolean (true/false) | 1 byte | `true`, `false` |

### Code Example (from `excersise1.cpp`):

```cpp
int intVar = 42;
float floatVar = 3.14;
double doubleVar = 6.2831;
char charVar = 'A';
bool boolVar = true;
```

### Key Points:
- **`int`** is used for counting and indexing.
- **`float`** vs **`double`**: `double` has more precision (more decimal places) but uses more memory.
- **`char`** stores a single character enclosed in single quotes (`' '`).
- **`bool`** can only be `true` (1) or `false` (0).

---

## 2. The `sizeof` Operator

The `sizeof` operator tells you how many **bytes** a data type or variable occupies in memory.

```cpp
cout << "intVar size: " << sizeof(intVar) << endl;    // Output: 4
cout << "floatVar size: " << sizeof(floatVar) << endl;  // Output: 4
cout << "doubleVar size: " << sizeof(doubleVar) << endl; // Output: 8
cout << "charVar size: " << sizeof(charVar) << endl;    // Output: 1
cout << "boolVar size: " << sizeof(boolVar) << endl;    // Output: 1
```

> **Why does this matter?**  
> Knowing the size of data types helps you understand memory usage and choose the right type for efficiency.

---

## 3. Type Conversion (Casting)

Sometimes you need to convert a value from one type to another. This is called **type conversion** or **casting**.

### 3.1 Implicit Conversion (Automatic)

C++ automatically converts smaller types to larger types when needed (this is safe and doesn't lose data).

```cpp
int intVar = 42;
double intToDouble = intVar;  // int (4 bytes) → double (8 bytes)
// intToDouble is now 42.0
```

### 3.2 Explicit Conversion (Manual Casting)

When converting from a larger type to a smaller type, you must do it manually because data might be lost.

#### C-Style Cast (Old Way):
```cpp
double doubleVar = 6.2831;
int doubleToInt = (int)doubleVar;  // doubleToInt is now 6 (decimal part lost!)
```

#### C++ `static_cast` (Recommended Way):
```cpp
float floatVar = 3.14;
int floatToInt = static_cast<int>(floatVar);  // floatToInt is now 3
```

> **Best Practice:** Use `static_cast<>` instead of C-style casts because it's safer and clearer.

---

## 4. Mixed Arithmetic and Type Promotion

When you perform arithmetic with mixed types, C++ **promotes** the smaller type to the larger type automatically.

```cpp
int num1 = 5;
double num2 = 2.5;
double result = num1 + num2;  // int is promoted to double
// result is 7.5
```

### ⚠️ Common Pitfall: Integer Division

```cpp
float b = 20 / 3;  // Result: 6.0, NOT 6.666...
```

**Why?** Both `20` and `3` are integers, so integer division happens first (`20 / 3 = 6`), then `6` is converted to `float`.

**Solution:** Make at least one operand a decimal:
```cpp
float b = 20.0 / 3;  // Result: 6.666...
```

---

## 5. Boolean Expressions

Boolean variables store the result of comparisons.

```cpp
int intVar = 42;
int num1 = 5;
bool isGreater = intVar > num1;  // true (because 42 > 5)

cout << "isGreater: " << isGreater << endl;  // Output: 1 (1 means true)
```

> **Note:** In C++, `true` prints as `1` and `false` prints as `0`.

---

## 6. Practical Application (from `excersise2.cpp`)

Let's apply what we learned to calculate calories burned during a workout:

```cpp
int workoutDuration = 45;          // minutes
double caloriesPerMinute = 5.5;

double totalCalories = workoutDuration * caloriesPerMinute;  // Implicit conversion
int totalCaloriesInt = static_cast<int>(totalCalories);      // Explicit cast

cout << "Total Calories Burned: " << totalCaloriesInt << endl;  // Output: 247
```

### What's Happening Here?
1. `workoutDuration` (int) is multiplied with `caloriesPerMinute` (double).
2. The int is automatically promoted to double for the calculation.
3. `static_cast<int>` truncates the decimal to give a whole number.

---

## Summary

| Concept | Description |
|---------|-------------|
| **Data Types** | `int`, `float`, `double`, `char`, `bool` |
| **sizeof** | Returns the size (in bytes) of a type or variable |
| **Implicit Conversion** | Automatic conversion from smaller to larger type |
| **Explicit Conversion** | Manual casting using `(type)` or `static_cast<type>()` |
| **Type Promotion** | Smaller types are upgraded in mixed arithmetic |
| **Integer Division** | `20/3 = 6`, not `6.666...` – use decimals to fix! |

---

## Exercises to Try

1. Declare variables of each basic type and print their values and sizes.
2. What happens when you cast `-3.7` to an `int`? Try it!
3. Fix this code to get the correct result: `float avg = 7 / 2;`
