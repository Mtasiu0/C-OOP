#include <iostream>
#include <string>
using namespace std;

// 1. Base Class: Person
class Person {
protected:
    string name;
    int age;

public:
    // Default constructor (REQUIRED if Student/Teacher don't call : Person(...) )
    Person() {}

    // Old-Style: Assignment in body
    Person(string n, int a) {
        name = n;
        age = a;
    }

    // Member function introduce()
    void introduce() {
        cout << "Hi, my name is " << name << " and I am " << age << " years old." << endl;
    }
};

// 2. Derived Class: Student
class Student : public Person {
public:
    // Old-Style: Implicitly calls Person() default, then assigns in body
    Student(string n, int a) {
        name = n; // Possible because 'name' is protected
        age = a;
    }

    // Specific function for Student
    void study() {
        cout << name << " is studying." << endl;
    }
};

// 2. Derived Class: Teacher
class Teacher : public Person {
public:
    // Old-Style: Implicitly calls Person() default, then assigns in body
    Teacher(string n, int a) {
        name = n;
        age = a;
    }

    // Specific function for Teacher
    void teach() {
        cout << name << " is teaching." << endl;
    }
};

// 3. Main Function
int main() {
    // Create objects for Student and Teacher
    Student student("Alice", 20);
    Teacher teacher("Mr. Smith", 45);

    cout << "--- Student Actions ---" << endl;
    student.introduce(); // Inherited from Person
    student.study();     // Specific to Student

    cout << "\n--- Teacher Actions ---" << endl;
    teacher.introduce(); // Inherited from Person
    teacher.teach();     // Specific to Teacher

    return 0;
}
