#include<iostream>
using namespace std;

int main() {

    int n;
    cout << "Enter a number: ";
    cin >> n;

    int originalNum = n;
    int sum = 0;
    while (n > 0) {
        int digit = n % 10;
        sum += digit * digit * digit;
        n /= 10;
    }

    if (sum == originalNum) {
        cout << "The number " << originalNum << " is an Armstrong number" << endl;
    } else {
        cout << "The number " << originalNum << " is not an Armstrong number" << endl;
    }

    return 0;
}