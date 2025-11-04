#include <stdexcept>
#include <iostream>

/**
 * MathOperations namespace provides basic mathematical operations.
 * Similar to mathOperations.js and MathOperations.java but implemented in C++.
 */
namespace MathOperations {
    
    /**
     * Adds two numbers.
     * @param a the first number
     * @param b the second number
     * @return the sum of a and b
     */
    double add(double a, double b) {
        return a + b;
    }
    
    /**
     * Subtracts the second number from the first.
     * @param a the first number
     * @param b the second number
     * @return the difference of a and b
     */
    double subtract(double a, double b) {
        return a - b;
    }
    
    /**
     * Multiplies two numbers.
     * @param a the first number
     * @param b the second number
     * @return the product of a and b
     */
    double multiply(double a, double b) {
        return a * b;
    }
    
    /**
     * Divides the first number by the second.
     * @param a the dividend
     * @param b the divisor
     * @return the quotient of a and b
     * @throws std::invalid_argument if b is zero
     */
    double divide(double a, double b) {
        if (b == 0) {
            throw std::invalid_argument("Division by zero is not allowed.");
        }
        return a / b;
    }
}