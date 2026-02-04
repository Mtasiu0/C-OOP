#include "Calculator.h"
#include <iostream>
#include <cmath>
#include <stdexcept>

// Implementation of Basic operations

double Calculator::add(double a, double b) {
    return a + b;
}

double Calculator::subtract(double a, double b) {
    return a - b;
}

double Calculator::multiply(double a, double b) {
    return a * b;
}

double Calculator::divide(double a, double b) {
    if (b == 0) {
        throw std::runtime_error("Error: Division by zero is not allowed.");
    }
    return a / b;
}

// Implementation of Advanced operations

double Calculator::power(double base, double exponent) {
    return std::pow(base, exponent);
}

double Calculator::squareRoot(double value) {
    if (value < 0) {
        throw std::runtime_error("Error: Square root of a negative number is undefined in real numbers.");
    }
    return std::sqrt(value);
}

int Calculator::modulus(int a, int b) {
    if (b == 0) {
        throw std::runtime_error("Error: Modulo by zero is not allowed.");
    }
    return a % b;
}
