#include <iostream>
using namespace std;


int main() {
    
    int intVar = 42;
    float floatVar = 3.14;
    double doubleVar = 6.2831;
    char charVar = 'A';
    bool boolVar = true;
    
    cout << "intVar: " << intVar << " size: " << sizeof(intVar) << endl;
    cout << "floatVar: " << floatVar << " size: " << sizeof(floatVar) << endl;
    cout << "doubleVar: " << doubleVar << " size: " << sizeof(doubleVar) << endl;
    cout << "charVar: " << charVar << " size: " << sizeof(charVar) << endl;
    cout << "boolVar: " << boolVar << " size: " << sizeof(boolVar) << endl;

    
    // Type Conversion
    double intToDouble = intVar;                // Implicit conversion
    int doubleToInt = (int)doubleVar;           // C-style cast
    int floatToInt = static_cast<int>(floatVar); // C++ style cast

    cout << "intToDouble: " << intToDouble << endl;
    cout << "doubleToInt: " << doubleToInt << endl;
    cout << "floatToInt: " << floatToInt << endl;

    int num1 = 5;
    double num2 = 2.5;

    double result = num1+num2;
    cout << "result: " << result << endl;
    


    // Boolean Type and Condition Check
    bool isGreater = intVar > num1;
    cout << "isGreater: " << isGreater << " (1 means true/yes, 0 means false/no)" << endl;

    return 0;
}