#include <iostream>
#include <print>

const int suma(const int a, const int b) {
    return a + b;
}


int main(void) {

    int num1{0} , num2{0};

    std::println("You should type two number to do an aritmetic operation: ");
    std::println("Number 1: ");
    std::cin >> num1;
    std::println("Number 2: ");
    std::cin >> num2;

    std::println("\n");

    std::println("Operation's answer is: {}", suma(num1, num2));

    return EXIT_SUCCESS;
}
