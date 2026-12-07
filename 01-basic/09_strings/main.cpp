/**
 * @file strings.cpp
 * @brief Small demo of common std::string operations in C++.
 *
 * Shows how to:
 *   - read a string's length and access single characters
 *   - take a substring and search inside a string
 *   - join strings together
 *   - convert a string to uppercase with std::transform
 *   - count letters and digits in a string
 *   - convert between strings and numbers (stoi, stod, to_string)
 *   - split a sentence into words with std::stringstream
 *   - compare strings
 */

#include <algorithm>  // std::transform
#include <cctype>     // std::toupper, std::isalpha, std::isdigit
#include <iostream>   // std::cout
#include <sstream>    // std::stringstream
#include <string>     // std::string, std::stoi, std::stod, std::to_string
#include <vector>     // std::vector

int main() {
    // ---------------------------------------------------------------
    // 1. Basic string information
    // ---------------------------------------------------------------
    std::string s = "Hello, C++ World";

    std::cout << "Original: " << s << '\n';
    std::cout << "Length: " << s.length() << '\n';

    // s[0] is the first character; s.back() is the last one.
    std::cout << "First: " << s[0] << ", Last: " << s.back() << '\n';

    // substr(start, count): 3 characters starting at index 7 -> "C++".
    std::cout << "substr: " << s.substr(7, 3) << '\n';

    // ---------------------------------------------------------------
    // 2. Searching
    // ---------------------------------------------------------------
    // find() returns the index of the first match,
    // or std::string::npos if the text is not found.
    size_t pos = s.find("World");
    if (pos != std::string::npos) {
        std::cout << "'World' found at index " << pos << '\n';
    }

    // ---------------------------------------------------------------
    // 3. Joining strings
    // ---------------------------------------------------------------
    std::string first = "Nasim", last = "Bidel";
    std::string full = first + " " + last;  // + creates a new string
    full += "!";                            // += appends to the existing one
    std::cout << "Contact: " << full << '\n';

    // ---------------------------------------------------------------
    // 4. Converting to uppercase
    // ---------------------------------------------------------------
    std::string upper = s;  // work on a copy so s stays unchanged

    // Apply toupper to every character, writing the result back in place.
    // The lambda takes unsigned char because passing a negative char
    // to toupper is undefined behaviour.
    std::transform(upper.begin(), upper.end(), upper.begin(),
                   [](unsigned char c) {
                       return static_cast<char>(std::toupper(c));
                   });
    std::cout << "Upper: " << upper << '\n';

    // ---------------------------------------------------------------
    // 5. Counting letters and digits
    // ---------------------------------------------------------------
    std::string mixed = "abc123def45";
    int letters = 0, digits = 0;

    for (char c : mixed) {
        // Cast to unsigned char for the same reason as above.
        if (std::isalpha(static_cast<unsigned char>(c))) {
            ++letters;
        } else if (std::isdigit(static_cast<unsigned char>(c))) {
            ++digits;
        }
    }
    std::cout << "In '" << mixed << "': " << letters << " letters, "
              << digits << " digits\n";

    // ---------------------------------------------------------------
    // 6. Converting between strings and numbers
    // ---------------------------------------------------------------
    int n = std::stoi("2026");                // string -> int
    double d = std::stod("3.14");             // string -> double
    std::string back = std::to_string(n + 1); // int -> string
    std::cout << "stoi + 1 = " << back << ", stod = " << d << '\n';

    // ---------------------------------------------------------------
    // 7. Splitting a sentence into words
    // ---------------------------------------------------------------
    // >> reads from the stream one word at a time, skipping spaces,
    // and stops when there is nothing left to read.
    std::stringstream ss("learn c plus plus every day");
    std::vector<std::string> words;
    std::string word;
    while (ss >> word) {
        words.push_back(word);
    }
    std::cout << "Word count: " << words.size() << '\n';

    // ---------------------------------------------------------------
    // 8. Comparing strings
    // ---------------------------------------------------------------
    // < compares alphabetically (character by character).
    // std::boolalpha prints true/false instead of 1/0.
    std::cout << std::boolalpha << "\"apple\" < \"banana\": "
              << (std::string("apple") < "banana") << '\n';

    return 0;
}