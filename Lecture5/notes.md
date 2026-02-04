# Lecture 5: Practical Applications and Exception Handling

Welcome to Lecture 5! In this lecture, we'll apply everything we've learned so far to build **real-world mini-applications**. We'll also introduce **exception handling** – a critical technique for managing errors gracefully in your programs.

---

## 1. Practical Application: Grade Calculator (`gradeCalculator.cpp`)

A simple program that calculates total and average marks, then determines pass/fail status.

```cpp
int mark1, mark2, mark3;
cout << "Enter marks for 3 subjects: ";
cin >> mark1 >> mark2 >> mark3;

int total = mark1 + mark2 + mark3;
float average = total / 3.0;  // Use 3.0 to avoid integer division!

cout << "Total: " << total << endl;
cout << "Average: " << average << endl;

if (average >= 50) {
    cout << "Result: PASS" << endl;
} else {
    cout << "Result: FAIL" << endl;
}
```

### Key Concept: Avoiding Integer Division
```cpp
// WRONG: Integer division
float avg = total / 3;   // If total=100, avg = 33.0 (not 33.33)

// CORRECT: Force floating-point division
float avg = total / 3.0;  // If total=100, avg = 33.33
```

---

## 2. Practical Application: Tip Calculator (`tipCalculator.cpp`)

Calculate the total bill including a tip percentage.

```cpp
float bill, tip, total;
int tipPercent;

cout << "Enter your bill: ";
cin >> bill;

cout << "Enter your tip percentage: ";
cin >> tipPercent;

tip = bill * tipPercent / 100;
total = bill + tip;

cout << "Your bill is " << bill << endl;
cout << "Your tip is " << tip << endl;
cout << "Your total is " << total << endl;
```

### Key Concept: Percentage Calculation
```cpp
// Formula: tip = bill × (percentage / 100)
tip = bill * tipPercent / 100;  // e.g., 60 * 15 / 100 = 9.0
```

---

## 3. Practical Application: Shopping Cart (`shoppingCart.cpp`)

Calculate the total cost of multiple items.

```cpp
float price, quantity, total = 0;
int numItems;

cout << "Enter number of items: ";
cin >> numItems;

for (int i = 0; i < numItems; i++) {
    cout << "Enter price and quantity: $";
    cin >> price >> quantity;
    total += price * quantity;  // Accumulate total
}

cout << "Total cost: $" << total << endl;
```

### Key Concepts:
1. **Accumulator Pattern:** `total += price * quantity`
2. **Multiple Inputs:** `cin >> price >> quantity` reads two values in one statement
3. **Loop for Repeated Input:** Process multiple items dynamically

---

## 4. Switch Statement with Fall-Through

The `switch` statement is perfect for menu-driven programs. Here's a pattern from the bank account example:

```cpp
char operation;
cin >> operation;

switch (operation) {
    case 'd':   // Fall-through: both 'd' and 'D' execute same code
    case 'D':
        cout << "Deposit selected" << endl;
        break;
    
    case 'w':
    case 'W':
        cout << "Withdrawal selected" << endl;
        break;
    
    default:
        cout << "Invalid option" << endl;
}
```

### Why Use Fall-Through?
- Makes code case-insensitive (handles both 'd' and 'D')
- Reduces code duplication

---

## 5. Exception Handling (`try`, `catch`, `throw`)

**Exception handling** allows you to manage errors gracefully without crashing the program.

### The Three Keywords:
| Keyword | Purpose |
|---------|---------|
| `try` | Wrap code that might cause an error |
| `throw` | Signal that an error has occurred |
| `catch` | Handle the error gracefully |

### Basic Syntax:
```cpp
try {
    // Code that might fail
    if (somethingWrong) {
        throw runtime_error("Error message here");
    }
    // Normal execution continues if no error
}
catch (const runtime_error& e) {
    // Handle the error
    cout << "Error: " << e.what() << endl;
}
```

### Real Example: Bank Account Withdrawal

```cpp
float balance = 1000.0, amount;

cout << "Enter amount to withdraw: ";
cin >> amount;

try {
    if (amount > balance) {
        throw runtime_error("Insufficient funds! Transaction cancelled.");
    }
    balance -= amount;
    cout << "Withdrawal successful. New Balance: $" << balance << endl;
}
catch (const runtime_error& e) {
    cout << "Error: " << e.what() << endl;
}
```

**Output (if amount > balance):**
```
Enter amount to withdraw: 1500
Error: Insufficient funds! Transaction cancelled.
```

### How It Works:
1. Code in `try` block executes normally.
2. If `throw` is executed, execution jumps immediately to `catch`.
3. The error message is accessed using `e.what()`.
4. Program continues after the `catch` block.

---

## 6. Why Use Exceptions?

### Without Exception Handling:
```cpp
if (amount > balance) {
    cout << "Error: Insufficient funds" << endl;
} else {
    balance -= amount;
    cout << "Success" << endl;
}
```

### With Exception Handling:
```cpp
try {
    if (amount > balance) throw runtime_error("Insufficient funds");
    balance -= amount;
    cout << "Success" << endl;
}
catch (const runtime_error& e) {
    cout << "Error: " << e.what() << endl;
}
```

**Benefits of Exceptions:**
1. **Separation of concerns:** Normal logic separate from error handling
2. **Propagation:** Errors can bubble up to higher levels
3. **Forced handling:** You must explicitly catch potential errors
4. **Descriptive messages:** `e.what()` provides context

---

## 7. Common Exception Types

C++ provides several built-in exception types in `<stdexcept>`:

| Exception | Use Case |
|-----------|----------|
| `runtime_error` | General runtime errors |
| `invalid_argument` | Invalid function arguments |
| `out_of_range` | Index out of bounds |
| `logic_error` | Logic flaws in code |
| `overflow_error` | Arithmetic overflow |

### Example with Different Types:
```cpp
#include <stdexcept>

void validateAge(int age) {
    if (age < 0) {
        throw invalid_argument("Age cannot be negative");
    }
    if (age > 150) {
        throw out_of_range("Age is unrealistically high");
    }
}
```

---

## Summary

| Concept | Description |
|---------|-------------|
| **Accumulator Pattern** | `total += value` to sum values in a loop |
| **Multiple Input** | `cin >> a >> b` reads multiple values |
| **Switch Fall-Through** | Multiple cases executing same code |
| **`try` block** | Wraps code that might throw an error |
| **`throw`** | Signals that an error occurred |
| **`catch` block** | Handles the thrown error |
| **`e.what()`** | Get the error message string |

---

## Best Practices

1. **Always initialize your accumulators:**
   ```cpp
   float total = 0;  // Not just: float total;
   ```

2. **Use meaningful error messages:**
   ```cpp
   throw runtime_error("Insufficient funds: Cannot withdraw $" + to_string(amount));
   ```

3. **Catch by const reference:**
   ```cpp
   catch (const runtime_error& e)  // Not: catch (runtime_error e)
   ```

4. **Don't use exceptions for normal flow control** – only for actual errors.

---

## Exercises to Try

1. Create a temperature converter (Celsius ↔ Fahrenheit) with input validation.
2. Build a simple ATM with deposit, withdraw, and balance check operations.
3. Add exception handling for division by zero in a calculator program.
