#include<iostream>
#include<string>
using namespace std;

int main() {

    string str;
    char ch;
    cout << "Enter a string: ";
    cin >> str;
    cout << "Enter a character: ";
    cin >> ch;

    int count = 0;
    for (int i = 0; i < str.length(); i++) {
        if (str[i] == ch) {
            count++;
        }
    }

    cout << "The character " << ch << " occurs " << count << " times in the string " << str << endl;

    return 0;
}