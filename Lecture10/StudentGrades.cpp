#include <iostream>
#include <map>
#include <vector>
#include <string>
#include <algorithm>
#include <limits> // For input validation

using namespace std;

// Function to display the menu
void displayMenu() {
    cout << "\n========================================" << endl;
    cout << "Welcome to the Student Grades Manager!" << endl;
    cout << "========================================" << endl;
    cout << "1. Add Student and Grade" << endl;
    cout << "2. View All Students" << endl;
    cout << "3. Find Grade by Name" << endl;
    cout << "4. Display Highest and Lowest Grades" << endl;
    cout << "5. Sort Students by Name" << endl;
    cout << "6. Sort Students by Grade" << endl;
    cout << "7. Exit" << endl;
    cout << "Choose an option: ";
}

// Function to add a student
void addStudent(map<string, int>& grades) {
    string name;
    int grade;

    cout << "Enter student name: ";
    cin >> ws; // Consume any leading whitespace/newlines
    getline(cin, name);

    // Validation loop for grade
    while (true) {
        cout << "Enter grade (0-100): ";
        cin >> grade;

        if (cin.fail() || grade < 0 || grade > 100) {
            cin.clear(); // Clear error flag
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discard invalid input
            cout << "Invalid grade! Please enter a number between 0 and 100." << endl;
        } else {
            break;
        }
    }

    // Insert or update
    grades[name] = grade;
    cout << "Student added successfully!" << endl;
}

// Function to view all students (Map is naturally sorted by Key/Name)
void viewStudents(const map<string, int>& grades) {
    if (grades.empty()) {
        cout << "No students records found." << endl;
        return;
    }
    cout << "\nStudents and Grades:" << endl;
    for (const auto& pair : grades) {
        cout << pair.first << ": " << pair.second << endl;
    }
}

// Function to find a specific student
void findStudent(const map<string, int>& grades) {
    if (grades.empty()) {
        cout << "No students records found." << endl;
        return;
    }
    string name;
    cout << "Enter student name to search: ";
    cin >> ws;
    getline(cin, name);

    auto it = grades.find(name);
    if (it != grades.end()) {
        cout << "Grade for " << name << ": " << it->second << endl;
    } else {
        cout << "Student '" << name << "' not found." << endl;
    }
}

// Function to display highest and lowest grades
void displayMinMax(const map<string, int>& grades) {
    if (grades.empty()) {
        cout << "No students records found." << endl;
        return;
    }

    // minmax_element returns a pair of iterators [min, max]
    // We need a custom comparator to compare the values (grades) of the map pairs
    auto result = minmax_element(grades.begin(), grades.end(), 
        [](const pair<string, int>& a, const pair<string, int>& b) {
            return a.second < b.second; 
        });

    cout << "\nLowest Grade: " << result.first->second << " (Student: " << result.first->first << ")" << endl;
    cout << "Highest Grade: " << result.second->second << " (Student: " << result.second->first << ")" << endl;
}

// Function to sort by grade (Map is sorted by name, so we copy to vector)
void sortByGrade(const map<string, int>& grades) {
    if (grades.empty()) {
        cout << "No students records found." << endl;
        return;
    }

    // Copy map to vector
    vector<pair<string, int>> vec(grades.begin(), grades.end());

    // Sort vector by grade (second element of pair)
    sort(vec.begin(), vec.end(), 
        [](const pair<string, int>& a, const pair<string, int>& b) {
            return a.second > b.second; // Descending order (Highest first)
            // Use '<' for Ascending order
        });

    cout << "\nStudents Sorted by Grade (High to Low):" << endl;
    for (const auto& p : vec) {
        cout << p.first << ": " << p.second << endl;
    }
}

int main() {
    map<string, int> studentGrades;
    int choice;

    while (true) {
        displayMenu();
        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1:
                addStudent(studentGrades);
                break;
            case 2:
                // Map is already sorted by key (Name)
                cout << "\n[Sorted by Name (Default)]";
                viewStudents(studentGrades);
                break;
            case 3:
                findStudent(studentGrades);
                break;
            case 4:
                displayMinMax(studentGrades);
                break;
            case 5:
                cout << "\n[Sorted by Name]";
                viewStudents(studentGrades);
                break;
            case 6:
                sortByGrade(studentGrades);
                break;
            case 7:
                cout << "Exiting... Goodbye!" << endl;
                return 0;
            default:
                cout << "Invalid option. Please try again." << endl;
        }
    }
    return 0;
}
