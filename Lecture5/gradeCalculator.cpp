#include<iostream>
using namespace std;

int main() {

    string name;
    int age;
    int mark1,mark2,mark3;
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your 3 marks: ";
    cin >> mark1 >> mark2 >> mark3;
    int total = mark1 + mark2 + mark3;
    float avg = total / 3;
    cout << "Your name is " << name << endl;
    cout << "Your age is " << age << endl;
    cout << "Your total marks is " << total << endl;
    cout << "Your average marks is " << avg << endl;
    if (avg >= 50){
        cout << "You passed" << endl;
    }
    else{
        cout << "You failed" << endl;
    }
    return 0;
}

    