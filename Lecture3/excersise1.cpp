#include <iostream>
#include <string>
using namespace std;

// 1. Define an Enum called 'GradeLevel'
enum GradeLevel {
    FRESHMAN,
    SOPHOMORE,
    JUNIOR,
    SENIOR
};

// Helper function to convert GradeLevel enum to string for better readability in output
string gradeLevelToString(GradeLevel level) {
    switch (level) {
        case FRESHMAN: return "FRESHMAN";
        case SOPHOMORE: return "SOPHOMORE";
        case JUNIOR: return "JUNIOR";
        case SENIOR: return "SENIOR";
        default: return "UNKNOWN";
    }
}

// 2. Define a Struct called 'Student'
struct Student {
    string name;
    int age;
    GradeLevel gradeLevel;
    double GPA;
};

int main() {
    // 3. Create an array of 'Student' structs for 5 students & Populate it
    Student students[5] = {
        {"Alice", 18, FRESHMAN, 3.5},
        {"Bob", 19, SOPHOMORE, 3.2},
        {"Charlie", 20, JUNIOR, 3.8},
        {"Diana", 21, SENIOR, 3.9},
        {"Evan", 19, FRESHMAN, 2.5}
    };

    // 4. Use Pointers and References

    // Use a pointer to point to the first student in the array
    Student* studentPtr = &students[0]; // Pointing to the first element

    // Display their details using the pointer -> operator
    cout << "--- Details of the first student (using pointer) ---" << endl;
    cout << "Name: " << studentPtr->name << endl;
    cout << "Age: " << studentPtr->age << endl;
    cout << "Grade Level: " << gradeLevelToString(studentPtr->gradeLevel) << endl;
    cout << "GPA: " << studentPtr->GPA << endl;
    cout << endl;

    // Use references to update data
    // Create a reference to the first student
    Student& refStudent1 = students[0];
    // Update GPA of the first student using reference
    refStudent1.GPA = 4.0; 
    cout << "Updated GPA of " << refStudent1.name << " to " << refStudent1.GPA << endl;

    // Create a reference to the second student
    Student& refStudent2 = students[1];
    // Change the grade level of the second student
    refStudent2.gradeLevel = JUNIOR; 
    cout << "Updated Grade Level of " << refStudent2.name << " to " << gradeLevelToString(refStudent2.gradeLevel) << endl;
    cout << endl;

    // Display the details of the second student after updates
    cout << "--- Details of the second student (after update) ---" << endl;
    cout << "Name: " << students[1].name << endl;
    cout << "Age: " << students[1].age << endl;
    cout << "Grade Level: " << gradeLevelToString(students[1].gradeLevel) << endl;
    cout << "GPA: " << students[1].GPA << endl;
    cout << endl;

    // Display the details of the fourth student (index 3)
    cout << "--- Details of the fourth student ---" << endl;
    cout << "Name: " << students[3].name << endl;
    cout << "Age: " << students[3].age << endl;
    cout << "Grade Level: " << gradeLevelToString(students[3].gradeLevel) << endl;
    cout << "GPA: " << students[3].GPA << endl;

    return 0;
}
