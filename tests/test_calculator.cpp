#include <iostream>
#include <cassert>
#include <stdexcept>
#include "../src/calculator.hpp"

void test_add() {
    Calculator calc;
    assert(calc.add(2.0, 3.0) == 5.0);
    assert(calc.add(-1.0, 1.0) == 0.0);
    std::cout << "test_add passed!\n";
}

void test_subtract() {
    Calculator calc;
    assert(calc.subtract(5.0, 3.0) == 2.0);
    assert(calc.subtract(2.0, 5.0) == -3.0);
    std::cout << "test_subtract passed!\n";
}

void test_multiply() {
    Calculator calc;
    assert(calc.multiply(4.0, 2.5) == 10.0);
    assert(calc.multiply(-2.0, 3.0) == -6.0);
    std::cout << "test_multiply passed!\n";
}

void test_divide() {
    Calculator calc;
    assert(calc.divide(10.0, 2.0) == 5.0);
    try {
        calc.divide(10.0, 0.0);
        assert(false); // Should throw
    } catch (const std::invalid_argument& e) {
        // Success
    }
    std::cout << "test_divide passed!\n";
}

int main() {
    test_add();
    test_subtract();
    test_multiply();
    test_divide();
    std::cout << "All tests passed!\n";
    return 0;
}
