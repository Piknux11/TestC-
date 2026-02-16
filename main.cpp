#include <iostream>
#include <print>
#include <random>

const int suma(const int a, const int b) {
    return a + b;
}

const int mult(const int a, const int b);

const int randomNumber();
const int minRandomNumber();

int main(void) {

    int num1{0} , num2{0};

    const int (*ptr_func)(const int, const int) = nullptr;

    std::println("You should type two number to do an aritmetic operation: ");
    std::println("Number 1: ");
    std::cin >> num1;
    std::println("Number 2: ");
    std::cin >> num2;

    std::println("\n");

    ptr_func = &mult;

    std::println("Operation's answer is: {}", ptr_func(num1, num2));

    std::println("Numero generado: {}", randomNumber());
    std::println("Numero generado: {}", minRandomNumber());

    return EXIT_SUCCESS;
}

const int mult(const int a, const int b) {
    return a * b;
}

const int randomNumber() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> distrib(1, 6);

    return distrib(gen);
}

const int minRandomNumber() {

    std::random_device rd;
    std::minstd_rand gen(rd());
    std::uniform_int_distribution distrib(1, 6);

    return distrib(gen);
}
