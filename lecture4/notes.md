# Lecture 4: Control Flow and Algorithms

Welcome to Lecture 4! This lecture covers **control flow statements** – the decision-making and repetition mechanisms that make programs intelligent. We'll also explore practical **algorithms** that demonstrate these concepts.

---

## 1. Conditional Statements

### 1.1 The `if-else` Statement

Used to execute code based on a condition.

```cpp
int number = 10;

if (number > 0) {
    cout << "Positive" << endl;
} else if (number < 0) {
    cout << "Negative" << endl;
} else {
    cout << "Zero" << endl;
}
```

### 1.2 The `switch-case` Statement

Best for comparing a variable against multiple **constant** values (works with `int` and `char` only).

```cpp
char op = '+';

switch (op) {
    case '+':
        cout << "Addition" << endl;
        break;  // Don't forget this!
    case '-':
        cout << "Subtraction" << endl;
        break;
    case '*':
        cout << "Multiplication" << endl;
        break;
    case '/':
        cout << "Division" << endl;
        break;
    default:
        cout << "Invalid operator" << endl;
}
```

### ⚠️ Important: The `break` Statement
Without `break`, execution "falls through" to the next case:
```cpp
case 'a':
case 'A':  // Both 'a' and 'A' will execute the same code
    cout << "Letter A" << endl;
    break;
```

---

## 2. Loops

### 2.1 The `for` Loop

Best when you know **how many times** to iterate.

```cpp
// Print numbers 1 to 5
for (int i = 1; i <= 5; i++) {
    cout << i << " ";
}
// Output: 1 2 3 4 5
```

**Structure:** `for (initialization; condition; update)`

### 2.2 The `while` Loop

Best when you don't know how many iterations are needed.

```cpp
int count = 0;
while (count < 5) {
    cout << count << " ";
    count++;
}
// Output: 0 1 2 3 4
```

### 2.3 Nested Loops

Loops inside loops – essential for patterns and 2D data.

```cpp
for (int i = 1; i <= 3; i++) {
    for (int j = 1; j <= 3; j++) {
        cout << i << "," << j << " ";
    }
    cout << endl;
}
// Output:
// 1,1 1,2 1,3
// 2,1 2,2 2,3
// 3,1 3,2 3,3
```

---

## 3. Useful Operators

### 3.1 The Modulo Operator (`%`)

Returns the **remainder** of integer division.

```cpp
cout << 10 % 3 << endl;  // Output: 1 (10 = 3*3 + 1)
cout << 15 % 5 << endl;  // Output: 0 (15 = 5*3 + 0)
```

**Common uses:**
- Check if even/odd: `if (n % 2 == 0)  // even`
- Extract digits: `int lastDigit = n % 10;`
- Cycle through values: `int index = count % arraySize;`

### 3.2 The Bitwise AND Operator (`&`)

Works at the bit level. Useful for checking the last bit (odd/even check).

```cpp
// If last bit is 1, number is odd
if (number & 1) {
    cout << "Odd" << endl;
} else {
    cout << "Even" << endl;
}
```

**Why does this work?**
- Binary of 5: `101` → last bit is 1 → odd
- Binary of 4: `100` → last bit is 0 → even

---

## 4. Practical Algorithms

### 4.1 Odd or Even Check (`odd_or_even.cpp`)

Two methods to determine if a number is odd or even:

```cpp
int number = 7;

// Method 1: Modulo
if (number % 2 == 0) {
    cout << "Even" << endl;
} else {
    cout << "Odd" << endl;
}

// Method 2: Bitwise AND
if (number & 1) {
    cout << "Odd" << endl;
} else {
    cout << "Even" << endl;
}
```

---

### 4.2 Prime Number Finder (`primeNumbers.cpp`)

A prime number is only divisible by 1 and itself.

```cpp
int start = 1, end = 20;

for (int num = start; num <= end; num++) {
    if (num < 2) continue;  // Skip 0 and 1
    
    bool isPrime = true;
    for (int i = 2; i <= num / 2; i++) {
        if (num % i == 0) {
            isPrime = false;
            break;  // No need to check further
        }
    }
    
    if (isPrime) {
        cout << num << " ";
    }
}
// Output: 2 3 5 7 11 13 17 19
```

**Key insight:** You only need to check divisors up to `num / 2` (or `sqrt(num)` for efficiency).

---

### 4.3 Armstrong Number Check (`armstrongNumber.cpp`)

An Armstrong number equals the sum of the cubes of its digits.
Example: `153 = 1³ + 5³ + 3³ = 1 + 125 + 27 = 153`

```cpp
int num = 153;
int original = num;
int sum = 0;

while (num > 0) {
    int digit = num % 10;        // Extract last digit
    sum += digit * digit * digit; // Add cube
    num /= 10;                    // Remove last digit
}

if (sum == original) {
    cout << "Armstrong number!" << endl;
}
```

**Digit extraction technique:**
- `num % 10` → gets the last digit
- `num /= 10` → removes the last digit

---

### 4.4 Palindrome Checker (`palindromeChecker.cpp`)

A palindrome reads the same forwards and backwards (e.g., "radar", "level").

**Two-Pointer Technique:**
```cpp
string str = "radar";
int left = 0;
int right = str.length() - 1;

bool isPalindrome = true;
while (left < right) {
    if (str[left] != str[right]) {
        isPalindrome = false;
        break;
    }
    left++;
    right--;
}

if (isPalindrome) {
    cout << "Palindrome!" << endl;
}
```

**How it works:**
1. Start with pointers at both ends.
2. Compare characters at each pointer.
3. Move pointers inward.
4. If any mismatch, it's not a palindrome.

---

### 4.5 Diamond Pattern (`diamondPattern.cpp`)

Nested loops to create patterns:

```
    *
   ***
  *****
 *******
*********
 *******
  *****
   ***
    *
```

```cpp
int n = 5;

// Upper half (including middle)
for (int i = 1; i <= n; i++) {
    // Print spaces
    for (int j = 1; j <= n - i; j++) {
        cout << " ";
    }
    // Print stars
    for (int j = 1; j <= 2 * i - 1; j++) {
        cout << "*";
    }
    cout << endl;
}

// Lower half
for (int i = n - 1; i >= 1; i--) {
    // Print spaces
    for (int j = 1; j <= n - i; j++) {
        cout << " ";
    }
    // Print stars
    for (int j = 1; j <= 2 * i - 1; j++) {
        cout << "*";
    }
    cout << endl;
}
```

**Pattern Logic:**
- Row 1: 4 spaces, 1 star
- Row 2: 3 spaces, 3 stars
- Row 3: 2 spaces, 5 stars
- Formula: `(n - i)` spaces, `(2*i - 1)` stars

---

## 5. String Manipulation

### String Length and Concatenation (`stringLengthAndConcatenation.cpp`)

```cpp
#include <string>

string str1 = "Hello";
string str2 = "World";

// Length
cout << "Length: " << str1.length() << endl;  // Output: 5

// Concatenation
string result = str1 + " " + str2;
cout << result << endl;  // Output: Hello World

// Accessing characters by index
cout << str1[0] << endl;  // Output: H
```

---

## Summary

| Concept | Description |
|---------|-------------|
| **if-else** | Conditional execution based on boolean |
| **switch-case** | Multi-way branching for constants |
| **for loop** | Count-controlled iteration |
| **while loop** | Condition-controlled iteration |
| **Nested loops** | Loops inside loops for patterns/2D |
| **Modulo (%)** | Get remainder of division |
| **Bitwise AND (&)** | Compare bits (odd/even check) |
| **Two-pointer technique** | Efficient string/array traversal |

---

## Exercises to Try

1. Write a program to print the Fibonacci sequence up to `n` terms.
2. Create a Floyd's Triangle pattern (consecutive numbers in rows).
3. Count how many times a specific character appears in a string.
4. Find the factorial of a number using a loop.
