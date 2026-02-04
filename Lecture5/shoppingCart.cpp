#include<iostream>
using namespace std;

int main() {
    float price, quantity, numitems, total;
    cout << "Enter number of items: ";
    cin >> numitems;
    for (int i = 0; i < numitems; i++){
        cout << "Enter price and quantity: $";
        cin >> price >> quantity;
        total += price * quantity;
    }
    cout << "Total cost: $" << total << endl;

    return 0;
}