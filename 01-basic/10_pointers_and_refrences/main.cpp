// 10 - Pointers & References
// Concepts: address-of (&), dereference (*), nullptr, pointer arithmetic,
//           references as aliases, pointer vs reference, const with pointers

#include <iostream>  // std::cout

/**
 * @brief Swaps two integers using pointers.
 * @param a Address of the first integer.
 * @param b Address of the second integer.
 *
 * The caller passes addresses (&x, &y), and the function uses * to
 * read and write the original variables.
 */
void swapWithPointers(int* a, int* b) {
    int temp = *a;  // save the value a points to
    *a = *b;        // copy b's value into a's location
    *b = temp;      // put the saved value into b's location
}

/**
 * @brief Swaps two integers using references.
 * @param a The first integer (an alias for the caller's variable).
 * @param b The second integer (an alias for the caller's variable).
 *
 * The caller passes the variables directly (x, y); no & or * is needed
 * because a and b ARE the original variables under new names.
 */
void swapWithReferences(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    // ---------------------------------------------------------------
    // 1. Address-of, dereference and references
    // ---------------------------------------------------------------
    int score = 42;
    int* ptr = &score;     // ptr stores the ADDRESS of score
    int& ref = score;      // ref is another NAME for score

    std::cout << "score  = " << score << '\n';
    std::cout << "&score = " << &score << "  (address)\n";
    std::cout << "ptr    = " << ptr << "  (same address)\n";
    std::cout << "*ptr   = " << *ptr << "  (value at that address)\n";
    std::cout << "ref    = " << ref << "\n\n";

    // Both ptr and ref lead back to score, so changing either one
    // changes score itself.
    *ptr = 100;   // change through the pointer
    std::cout << "After *ptr = 100 -> score = " << score << '\n';
    ref = 200;    // change through the reference
    std::cout << "After ref = 200  -> score = " << score << "\n\n";

    // ---------------------------------------------------------------
    // 2. nullptr
    // ---------------------------------------------------------------
    // nullptr: a pointer that points to nothing. Always check before dereferencing.
    int* empty = nullptr;
    if (empty == nullptr) {
        std::cout << "empty is nullptr — never dereference it!\n\n";
    }

    // ---------------------------------------------------------------
    // 3. Pointer arithmetic
    // ---------------------------------------------------------------
    // Pointer arithmetic with arrays: an array name decays to a pointer to element 0
    int arr[] = {10, 20, 30, 40};
    int* p = arr;
    std::cout << "Walking an array with a pointer: ";
    for (int i = 0; i < 4; ++i) {
        // p + i moves i elements forward (not i bytes), so *(p + i) == arr[i].
        std::cout << *(p + i) << ' ';
    }
    std::cout << "\n\n";

    // ---------------------------------------------------------------
    // 4. Swap both ways
    // ---------------------------------------------------------------
    int x = 1, y = 2;
    swapWithPointers(&x, &y);    // pass addresses
    std::cout << "After swapWithPointers:   x = " << x << ", y = " << y << '\n';
    swapWithReferences(x, y);    // pass the variables themselves
    std::cout << "After swapWithReferences: x = " << x << ", y = " << y << "\n\n";

    // ---------------------------------------------------------------
    // 5. const and pointers — read right to left
    // ---------------------------------------------------------------
    int a = 5, b = 6;
    const int* ptrToConst = &a;   // can't change *ptrToConst, CAN repoint
    ptrToConst = &b;              // allowed: now points to b
    int* const constPtr = &a;     // CAN change *constPtr, can't repoint
    *constPtr = 50;               // allowed: a becomes 50
    std::cout << "*ptrToConst = " << *ptrToConst << ", a = " << a << '\n';

    return 0;
}

/* KEY DIFFERENCES
 *  Pointer                         | Reference
 *  --------------------------------|-------------------------------
 *  Can be nullptr                  | Must refer to something
 *  Can be re-pointed               | Bound once, forever
 *  Needs * to access value         | Used like a normal variable
 *
 * EXERCISES
 * 1. Write a function that returns the min and max of an array via two pointer params.
 * 2. Print the address of each element of an int array — how far apart are they? Why?
 */