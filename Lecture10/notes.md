# Lecture 10: STL Containers and Algorithms

Welcome to Lecture 10! The **Standard Template Library (STL)** is one of C++'s most powerful features. It provides ready-to-use data structures (containers) and algorithms that save you from reinventing the wheel.

---

## 1. What is the STL?

The STL consists of three main components:

| Component | Description | Examples |
|-----------|-------------|----------|
| **Containers** | Data structures that store objects | `vector`, `map`, `set`, `list` |
| **Algorithms** | Functions that operate on containers | `sort`, `find`, `count` |
| **Iterators** | Objects that point to elements | `begin()`, `end()` |

---

## 2. `std::vector` – Dynamic Array

A `vector` is a dynamic array that automatically grows as you add elements.

### Including the Header:
```cpp
#include <vector>
```

### Basic Usage:

```cpp
vector<int> numbers;          // Empty vector of integers
vector<string> names;         // Empty vector of strings
vector<int> scores = {85, 90, 78};  // Initialized with values
```

### Common Operations:

```cpp
vector<int> v;

v.push_back(10);     // Add to end: [10]
v.push_back(20);     // Add to end: [10, 20]
v.push_back(30);     // Add to end: [10, 20, 30]

cout << v[0];        // Access by index: 10
cout << v.at(1);     // Safer access (bounds checked): 20
cout << v.size();    // Number of elements: 3

v.pop_back();        // Remove last: [10, 20]
v.clear();           // Remove all: []

if (v.empty()) {     // Check if empty
    cout << "Vector is empty" << endl;
}
```

### Iterating Over a Vector:

```cpp
// Method 1: Index-based
for (int i = 0; i < v.size(); i++) {
    cout << v[i] << " ";
}

// Method 2: Range-based for (Modern C++)
for (int num : v) {
    cout << num << " ";
}

// Method 3: Using auto (even more modern)
for (const auto& num : v) {
    cout << num << " ";
}
```

---

## 3. `std::map` – Key-Value Pairs

A `map` stores data as key-value pairs, sorted by keys. Think of it like a dictionary.

### Including the Header:
```cpp
#include <map>
```

### Basic Usage:

```cpp
map<string, int> studentGrades;  // string keys, int values

// Insert elements
studentGrades["Alice"] = 85;
studentGrades["Bob"] = 92;
studentGrades["Charlie"] = 78;

// Access by key
cout << studentGrades["Alice"];  // Output: 85
```

### Key Properties:
- **Automatically sorted by key** (alphabetically for strings)
- **Unique keys** – duplicate keys overwrite the value
- **Fast lookup** – O(log n) time complexity

### Common Operations:

```cpp
map<string, int> m;

m["key1"] = 100;              // Insert or update
m.insert({"key2", 200});      // Insert only if key doesn't exist

if (m.find("key1") != m.end()) {
    cout << "Found!" << endl;
}

m.erase("key1");              // Remove by key
cout << m.size();             // Number of pairs
```

### Iterating Over a Map:

```cpp
for (const auto& pair : studentGrades) {
    cout << pair.first << ": " << pair.second << endl;
    //      ^ key              ^ value
}
```

---

## 4. `std::pair` – Two Values Together

A `pair` holds exactly two values of possibly different types.

```cpp
#include <utility>  // Or included with <map>

pair<string, int> student = {"Alice", 85};

cout << student.first;   // "Alice"
cout << student.second;  // 85

// Create pairs
pair<int, int> p1 = {10, 20};
auto p2 = make_pair("hello", 3.14);
```

---

## 5. Iterators

Iterators are objects that point to elements in a container, allowing traversal.

### Basic Iterator Usage:

```cpp
vector<int> v = {10, 20, 30, 40};

vector<int>::iterator it = v.begin();  // Points to first element
cout << *it;  // Dereference: 10

++it;         // Move to next
cout << *it;  // 20

// Iterate manually
for (auto it = v.begin(); it != v.end(); ++it) {
    cout << *it << " ";
}
```

### Key Iterator Functions:

| Function | Description |
|----------|-------------|
| `begin()` | Iterator to first element |
| `end()` | Iterator PAST the last element |
| `*it` | Dereference (get value) |
| `++it` | Move to next element |
| `--it` | Move to previous element |

---

## 6. STL Algorithms

The `<algorithm>` header provides many useful functions.

### Including:
```cpp
#include <algorithm>
```

### `sort()` – Sort Elements

```cpp
vector<int> v = {30, 10, 20, 50, 40};

sort(v.begin(), v.end());  // Ascending: 10, 20, 30, 40, 50

// Descending (using greater<int> comparator)
sort(v.begin(), v.end(), greater<int>());  // 50, 40, 30, 20, 10
```

### `find()` – Search for Element

```cpp
vector<int> v = {10, 20, 30, 40};

auto it = find(v.begin(), v.end(), 30);
if (it != v.end()) {
    cout << "Found at position: " << (it - v.begin()) << endl;
}
```

### `minmax_element()` – Find Min and Max

```cpp
vector<int> v = {30, 10, 50, 20};

auto result = minmax_element(v.begin(), v.end());
cout << "Min: " << *result.first << endl;   // 10
cout << "Max: " << *result.second << endl;  // 50
```

---

## 7. Lambda Expressions

Lambdas are anonymous (unnamed) functions, often used with STL algorithms.

### Syntax:
```cpp
[capture](parameters) { body }
```

### Example: Custom Sort

```cpp
vector<pair<string, int>> students = {
    {"Alice", 85},
    {"Bob", 92},
    {"Charlie", 78}
};

// Sort by grade (second element) in descending order
sort(students.begin(), students.end(),
    [](const pair<string, int>& a, const pair<string, int>& b) {
        return a.second > b.second;  // Higher grade first
    }
);

// Result: Bob(92), Alice(85), Charlie(78)
```

### Lambda Anatomy:

```cpp
[](const pair<string, int>& a, const pair<string, int>& b) {
    return a.second > b.second;
}

// []     = Capture clause (empty = capture nothing)
// (...)  = Parameters
// {...}  = Function body
```

---

## 8. Practical Example: Student Grades Manager

Combining `map`, `vector`, and algorithms:

```cpp
#include <iostream>
#include <map>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    map<string, int> grades;
    
    // Add students
    grades["Alice"] = 85;
    grades["Bob"] = 92;
    grades["Charlie"] = 78;
    
    // View (map is sorted by name automatically)
    for (const auto& p : grades) {
        cout << p.first << ": " << p.second << endl;
    }
    
    // Find min/max grade using lambda
    auto result = minmax_element(grades.begin(), grades.end(),
        [](const pair<string, int>& a, const pair<string, int>& b) {
            return a.second < b.second;
        }
    );
    
    cout << "Lowest: " << result.first->second << endl;   // 78
    cout << "Highest: " << result.second->second << endl; // 92
    
    // Sort by grade: copy to vector first (maps are sorted by key)
    vector<pair<string, int>> vec(grades.begin(), grades.end());
    
    sort(vec.begin(), vec.end(),
        [](const pair<string, int>& a, const pair<string, int>& b) {
            return a.second > b.second;  // Descending
        }
    );
    
    cout << "Sorted by grade:" << endl;
    for (const auto& p : vec) {
        cout << p.first << ": " << p.second << endl;
    }
    
    return 0;
}
```

---

## 9. `std::vector` for To-Do List

Using a vector of structs for a task manager:

```cpp
struct Task {
    string description;
    bool isCompleted;
    
    Task(string desc) : description(desc), isCompleted(false) {}
};

int main() {
    vector<Task> tasks;
    
    // Add tasks
    tasks.emplace_back("Complete homework");
    tasks.emplace_back("Buy groceries");
    
    // View tasks
    for (size_t i = 0; i < tasks.size(); i++) {
        cout << (i+1) << ". " << tasks[i].description
             << " [" << (tasks[i].isCompleted ? "Done" : "Pending") << "]"
             << endl;
    }
    
    // Mark complete
    tasks[0].isCompleted = true;
    
    // Delete task
    tasks.erase(tasks.begin() + 1);  // Remove second task
    
    return 0;
}
```

### Key Vector Methods for Modification:

| Method | Description |
|--------|-------------|
| `push_back(x)` | Add element to end |
| `emplace_back(args)` | Construct element in-place at end |
| `erase(it)` | Remove element at iterator |
| `insert(it, x)` | Insert element before iterator |

---

## 10. When to Use Which Container?

| Container | Use When You Need... |
|-----------|---------------------|
| `vector` | Dynamic array, fast index access |
| `map` | Key-value lookup, sorted by key |
| `set` | Unique values, sorted |
| `unordered_map` | Fast key-value lookup (hash-based) |
| `list` | Fast insertions/deletions in middle |

---

## Summary

| Concept | Description |
|---------|-------------|
| **vector** | Dynamic array with `push_back`, `pop_back` |
| **map** | Key-value pairs, sorted by key |
| **pair** | Two elements: `first` and `second` |
| **iterator** | Points to elements, use `begin()`/`end()` |
| **sort()** | Sort elements (ascending by default) |
| **minmax_element()** | Find min and max in one call |
| **lambda** | Anonymous function `[](params){ body }` |
| **auto** | Let compiler deduce type |

---

## Exercises to Try

1. Create a phone book using `map<string, string>` (name → phone number).
2. Implement a shopping cart using `vector<pair<string, double>>` (item, price).
3. Sort a vector of students by GPA using a lambda.
4. Use `count()` algorithm to count occurrences of a value in a vector.
