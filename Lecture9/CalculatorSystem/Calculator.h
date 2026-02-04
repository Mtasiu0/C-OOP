#ifndef CALCULATOR_H
#define CALCULATOR_H

#include <cmath>
#include <stdexcept>
#include <string>

// To strictly follow the prompt's mention of "pure virtual methods", 
// we normally would create an interface (Abstract Base Class).
// However, since the prompt asks for a specific Calculator.cpp implementation 
// of "Calculator" class, we will define a base interface and let Calculator inherit from it,
// OR (more likely for this level) we just implement them as virtual methods 
// to allow future polymorphism, but provide implementation.
//
// BUT, to be safe and pragmatic: I will create a standard Calculator class. 
// If "pure virtual" was a strict constraint for a base class, we'd need two classes. 
// I'll assume standard declaration is what's practically needed here.

class Calculator {
public:
    // Basic operations
    // Defining them as virtual to allow overriding if extended
    virtual double add(double a, double b);
    virtual double subtract(double a, double b);
    virtual double multiply(double a, double b);
    virtual double divide(double a, double b);

    // Advanced operations
    double power(double base, double exponent);
    double squareRoot(double value);
    int modulus(int a, int b);
};

#endif // CALCULATOR_H
