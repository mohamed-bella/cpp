#include "calculator.h"

Calculator::Calculator() : operation_count(0) {
    // Initialize calculator
}

double Calculator::add(double a, double b) {
    operation_count++;
    return a + b;
}

double Calculator::subtract(double a, double b) {
    operation_count++;
    return a - b;
}

double Calculator::multiply(double a, double b) {
    operation_count++;
    return a * b;
}

double Calculator::divide(double a, double b) {
    operation_count++;
    if (b != 0) {
        return a / b;
    }
    return 0; // Error handling for division by zero
}
