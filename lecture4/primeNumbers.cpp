#include<iostream>
using namespace std;

int main() {

    int start, end;
    cout << "Enter the start of the range: ";
    cin >> start;
    cout << "Enter the end of the range: ";
    cin >> end;

    cout << "Prime numbers between " << start << " and " << end << " are: ";

    for (int num = start; num <= end; num++) {
        // Skip numbers less than 2 as they are not prime
        if (num < 2) continue;

        bool isPrime = true;
        // Check for factors from 2 up to num/2 (or sqrt(num) for efficiency)
        for (int i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) {
            cout << num << " ";
        }
    }
    cout << endl;

    return 0;
}