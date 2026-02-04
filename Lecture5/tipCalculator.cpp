#include<iostream>
using namespace std;

int main() {
    int tipPercent;
    float bill,tip,total;
    cout << "Enter your bill: ";
    cin >> bill;
    cout << "Enter your tip percentage: ";
    cin >> tipPercent;
    tip = bill * tipPercent / 100;
    total = bill + tip;
    cout << "Your bill is " << bill << endl;
    cout << "Your tip is " << tip << endl;
    cout << "Your total is " << total << endl;
    return 0;
}