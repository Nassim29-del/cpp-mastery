// functions.cpp
// Demonstrates C++ functions: overloading, default arguments,
// pass by value vs. by reference, and recursion.

#include <iostream>
#include <string>

int add(int a, int b);
double add(double a, double b);
void greet(const std::string& name, const std::string& greeting = "Hello");
void doubleByValue(int x);
void doubleByReference(int& x);
long long factorial(int n);
int fibonacci(int n);

int main() {
    std::cout << "add(2, 3)     = " << add(2, 3) << '\n';
    std::cout << "add(2.4, 3.6) = " << add(2.4, 3.6) << '\n';

    greet("Nasim");
    greet("Nasim", "Welcome");

    int value = 10;
    doubleByValue(value);
    std::cout << "\nAfter doubleByValue:     " << value << "  (unchanged - a copy was modified)\n";
    doubleByReference(value);
    std::cout << "After doubleByReference: " << value << "  (original modified)\n\n";

    std::cout << "factorial(10) = " << factorial(10) << '\n';
    std::cout << "First 10 Fibonacci: ";
    for (int i = 0; i < 10; ++i) std::cout << fibonacci(i) << ' ';
    std::cout << '\n';

    return 0;
}

// Function overloading: same name, different parameter types
int add(int a, int b) { return a + b; }
double add(double a, double b) { return a + b; }

// const& = no copy AND cannot modify - best for passing strings/objects you only read
void greet(const std::string& name, const std::string& greeting) {
    std::cout << greeting << ", " << name << "!\n";
}

void doubleByValue(int x) { x *= 2; }          // modifies a local copy
void doubleByReference(int& x) { x *= 2; }     // modifies the caller's variable

// Recursion: a function calling itself, needs a base case
long long factorial(int n) {
    if (n <= 1) return 1;          // base case
    return n * factorial(n - 1);   // recursive case
}

int fibonacci(int n) {
    if (n < 2) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}