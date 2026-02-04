#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    float marks[3]; // Array to store marks for 3 subjects
    float total;
    float average;

public:
    // Method to input student details
    void inputDetails() {
        cout << "Enter Student Name: ";
        cin.ignore(); // Clear buffer if needed, though usually better before getline loop
        getline(cin, name); // Use getline to allow spaces in name
        
        cout << "Enter Roll Number: ";
        cin >> rollNumber;
        
        cout << "Enter Marks for 3 Subjects: ";
        for (int i = 0; i < 3; i++) {
            cin >> marks[i];
        }
    }

    // Method to calculate total and average marks
    void calculate() {
        total = 0;
        for (int i = 0; i < 3; i++) {
            total += marks[i];
        }
        average = total / 3.0;
    }

    // Method to display student details
    void displayDetails() {
        cout << "\n----------------------------" << endl;
        cout << "Student Details:" << endl;
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Marks: " << marks[0] << ", " << marks[1] << ", " << marks[2] << endl;
        cout << "Total Marks: " << total << endl;
        cout << "Average Marks: " << average << endl;
        cout << "----------------------------" << endl;
    }
};

int main() {
 
    Student* students = new Student;
    cout << "\nStudent " << ":" << endl;
    students->inputDetails();
    students->calculate();
    cout << "\n\n--- Report Cards ---" << endl;
    students->displayDetails();
    
    return 0;
}
