#include <iostream>
#include "utils/calculator.h"

int main() {
    Calculator calc;
    
    std::cout << "=== Simple Calculator ===" << std::endl;
    
    // Perform calculations
    double a = 10.5;
    double b = 5.2;
    
    std::cout << "Number 1: " << a << std::endl;
    std::cout << "Number 2: " << b << std::endl;
    std::cout << std::endl;
    
    std::cout << "Addition: " << calc.add(a, b) << std::endl;
    std::cout << "Subtraction: " << calc.subtract(a, b) << std::endl;
    std::cout << "Multiplication: " << calc.multiply(a, b) << std::endl;
    std::cout << "Division: " << calc.divide(a, b) << std::endl;
    
    return 0;
}
