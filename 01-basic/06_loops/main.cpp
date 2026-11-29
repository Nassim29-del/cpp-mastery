// loops.cpp
// Demonstrates C++ loops: for, while, do-while, range-based for,
// break & continue, nested loops, and a simple pattern.

#include <iostream>
#include <string>
#include <vector>

int main() {
    std::cout << "--- for: 1 to 5 ---\n";
    for (int i = 1; i <= 5; i++) {
        std::cout << i << ' ';
    }

    std::cout << "\n\n--- while: sum digits of 98765 ---\n";
    int n = 98765;
    int digitSum = 0;
    while (n > 0) {
        digitSum += n % 10;
        n /= 10;
    }
    std::cout << "Digit sum = " << digitSum << '\n';

    std::cout << "\n--- do-while: runs at least once ---\n";
    int count = 10;
    do {
        std::cout << "count = " << count << " (body runs even though count > 5)\n";
    } while (count < 5);

    std::cout << "\n--- range-based for ---\n";
    std::vector<std::string> langs = {"C", "Python", "Java", "C++"};
    for (const auto& lang : langs) {
        std::cout << lang << ' ';
    }

    std::cout << "\n\n--- break & continue: odd numbers, stop at 15 ---\n";
    for (int i = 1; i <= 100; i++) {
        if (i % 2 == 0) {
            continue;   // skip even numbers
        }
        if (i > 15) {
            break;      // exit the loop entirely
        }
        std::cout << i << ' ';
    }

    std::cout << "\n\n--- nested loops: multiplication table ---\n";
    for (int r = 1; r <= 5; ++r) {
        for (int c = 1; c <= 5; ++c) {
            std::cout << r * c << '\t';
        }
        std::cout << '\n';
    }

    std::cout << "\n--- pattern: right triangle ---\n";
    for (int r = 1; r <= 4; ++r) {
        std::cout << std::string(r, '*') << '\n';
    }

    return 0;
}