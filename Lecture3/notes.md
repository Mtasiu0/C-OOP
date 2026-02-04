# Lecture 3: Enums, Structs, Pointers & References

Welcome to Lecture 3! Today we explore **custom data types** and **memory access** – essential concepts for organizing data and building more complex programs.

---

## 1. Enumerations (`enum`)

An **enumeration** is a user-defined type that consists of a set of named integer constants. It makes your code more readable and less error-prone.

### Syntax:
```cpp
enum GradeLevel {
    FRESHMAN,    // 0
    SOPHOMORE,   // 1
    JUNIOR,      // 2
    SENIOR       // 3
};
```

### Using Enums:
```cpp
GradeLevel myLevel = SOPHOMORE;

if (myLevel == FRESHMAN) {
    cout << "First year!" << endl;
}
```

### Key Points:
- Enum values start at `0` by default and increment by `1`.
- You can assign custom values: `enum Color { RED = 1, GREEN = 5, BLUE = 10 };`
- Enums make your code self-documenting (e.g., `SOPHOMORE` is clearer than `1`).

### ⚠️ Common Mistake:
```cpp
// WRONG: Hyphens are not allowed in identifiers!
enum Genre { Non-Fiction };  // Error!

// CORRECT:
enum Genre { NonFiction };   // Use CamelCase or underscores
```

---

## 2. Structures (`struct`)

A **structure** groups related variables of different types under one name. Think of it as a custom data type that holds multiple pieces of data.

### Syntax:
```cpp
struct Student {
    string name;
    int age;
    GradeLevel gradeLevel;
    double GPA;
};  // Don't forget the semicolon!
```

### Creating Struct Variables:
```cpp
// Method 1: Declare and initialize separately
Student student1;
student1.name = "Alice";
student1.age = 18;
student1.gradeLevel = FRESHMAN;
student1.GPA = 3.5;

// Method 2: Initialize at declaration (preferred)
Student student2 = {"Bob", 19, SOPHOMORE, 3.2};
```

### Accessing Members:
Use the **dot operator (`.`)** to access struct members:
```cpp
cout << student1.name << endl;     // Output: Alice
cout << student1.GPA << endl;      // Output: 3.5
```

---

## 3. Arrays of Structs

You can create arrays of structs to manage collections of related data:

```cpp
Student students[5] = {
    {"Alice", 18, FRESHMAN, 3.5},
    {"Bob", 19, SOPHOMORE, 3.2},
    {"Charlie", 20, JUNIOR, 3.8},
    {"Diana", 21, SENIOR, 3.9},
    {"Evan", 19, FRESHMAN, 2.5}
};

// Access the third student's name
cout << students[2].name << endl;  // Output: Charlie
```

---

## 4. Pointers

A **pointer** is a variable that stores the **memory address** of another variable.

### The Two Key Operators:
| Operator | Name | Purpose |
|----------|------|---------|
| `&` | Address-of | Gets the memory address of a variable |
| `*` | Dereference | Gets the value at a memory address |

### Basic Pointer Usage:
```cpp
int age = 25;
int* ptr = &age;  // ptr stores the address of age

cout << "Address of age: " << ptr << endl;   // e.g., 0x7ffd5c3b4a8c
cout << "Value at address: " << *ptr << endl; // Output: 25
```

### Pointers with Structs:
When you have a pointer to a struct, use the **arrow operator (`->`)** to access members:

```cpp
Student* studentPtr = &students[0];

// Two ways to access members:
cout << (*studentPtr).name << endl;  // Dereference then dot
cout << studentPtr->name << endl;    // Arrow operator (preferred!)
```

### The Arrow Operator (`->`)

The arrow operator is shorthand for dereferencing a pointer and accessing a member:
```cpp
studentPtr->name   ≡   (*studentPtr).name
studentPtr->age    ≡   (*studentPtr).age
```

---

## 5. References

A **reference** is an **alias** (another name) for an existing variable. Unlike pointers, references cannot be null and cannot be reassigned to refer to a different variable.

### Syntax:
```cpp
int original = 10;
int& ref = original;  // ref is now an alias for original

ref = 20;             // This changes 'original' to 20!
cout << original << endl;  // Output: 20
```

### References with Structs:
```cpp
Student& refStudent = students[0];

// Modify the original through the reference
refStudent.GPA = 4.0;

cout << students[0].GPA << endl;  // Output: 4.0
```

### Key Difference: Pointers vs References

| Feature | Pointer | Reference |
|---------|---------|-----------|
| Can be null? | Yes (`nullptr`) | No |
| Can be reassigned? | Yes | No |
| Syntax | `*ptr`, `ptr->` | Just use the variable name |
| Declaration | `int* ptr = &x;` | `int& ref = x;` |

---

## 6. Practical Example: Student Management System

Here's how all these concepts work together (from `excersise1.cpp`):

```cpp
// Define enum for grade levels
enum GradeLevel { FRESHMAN, SOPHOMORE, JUNIOR, SENIOR };

// Define struct for student
struct Student {
    string name;
    int age;
    GradeLevel gradeLevel;
    double GPA;
};

int main() {
    // Create array of students
    Student students[5] = {
        {"Alice", 18, FRESHMAN, 3.5},
        {"Bob", 19, SOPHOMORE, 3.2},
        // ... more students
    };

    // Use pointer to access first student
    Student* studentPtr = &students[0];
    cout << "Name: " << studentPtr->name << endl;

    // Use reference to update data
    Student& refStudent = students[0];
    refStudent.GPA = 4.0;  // Updates the original!
    
    return 0;
}
```

---

## Summary

| Concept | Description |
|---------|-------------|
| **enum** | Named integer constants for readability |
| **struct** | Groups related variables of different types |
| **Pointer (`*`)** | Variable that stores a memory address |
| **Reference (`&`)** | Alias for an existing variable |
| **Dot operator (`.`)** | Access struct members directly |
| **Arrow operator (`->`)** | Access struct members through a pointer |

---

## Common Mistakes to Avoid

1. **Forgetting the semicolon after `enum` or `struct` definitions**
   ```cpp
   struct Book { ... }  // ERROR: missing semicolon
   struct Book { ... }; // CORRECT
   ```

2. **Using hyphens in identifier names**
   ```cpp
   enum Type { Non-Fiction };  // ERROR
   enum Type { NonFiction };   // CORRECT
   ```

3. **Redeclaring pointers instead of reassigning**
   ```cpp
   Book* ptr = &books[0];
   Book* ptr = &books[1];  // ERROR: redeclaration!
   ptr = &books[1];        // CORRECT: reassignment
   ```

---

## Exercises to Try

1. Create a `struct` called `Car` with `brand`, `model`, `year`, and `price`.
2. Create an array of 3 cars and print their details using a pointer.
3. Use a reference to update the price of one car and verify the change.
