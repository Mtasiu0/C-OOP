#include <iostream>
#include <string>
using namespace std;

int main() {

    string str1, str2;
    cout << "Enter two strings separated by space: ";
    cin >> str1 >> str2;

    cout << "Length of first string: " << str1.length() << endl;
    cout << "Length of second string: " << str2.length() << endl;
    cout << "Concatenated string: " << (str1 + str2).length() << endl;

    return 0;
}