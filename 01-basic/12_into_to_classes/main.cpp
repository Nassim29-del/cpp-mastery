// 12 - Intro to Classes (bridge to Intermediate OOP)
// Concepts: class vs struct, private/public, constructors, member initializer list,
//           getters/setters, const member functions, encapsulation

#include <iostream>  // std::cout
#include <string>    // std::string

/**
 * @brief A simple bank account that protects its balance.
 *
 * The balance can only change through deposit() and withdraw(),
 * which reject invalid amounts. This is encapsulation: the data is
 * hidden and the class controls every change to it.
 */
class BankAccount {
private:                     // only the class itself can touch these
    std::string owner_;      // account holder's name
    double balance_;         // current balance (never negative)
    // The trailing underscore marks member variables, so they are easy
    // to tell apart from parameters and local variables.

public:
    // Constructor with a member initializer list
    // Members are set directly before the constructor body runs.
    // A negative starting balance is replaced with 0.
    BankAccount(const std::string& owner, double initialBalance)
        : owner_(owner), balance_(initialBalance >= 0 ? initialBalance : 0) {}

    // Getters: read-only access to private data.
    // const at the end = this function promises not to modify the object
    std::string owner() const { return owner_; }
    double balance() const { return balance_; }

    /**
     * @brief Adds money to the account.
     * @param amount Amount to add; must be positive.
     * @return true if the deposit succeeded, false if the amount was invalid.
     */
    bool deposit(double amount) {
        if (amount <= 0) return false;
        balance_ += amount;
        return true;
    }

    /**
     * @brief Takes money out of the account.
     * @param amount Amount to remove; must be positive and not exceed the balance.
     * @return true if the withdrawal succeeded, false otherwise.
     */
    bool withdraw(double amount) {
        if (amount <= 0 || amount > balance_) return false;   // validation = encapsulation
        balance_ -= amount;
        return true;
    }

    /// Prints the owner's name and current balance.
    void print() const {
        std::cout << owner_ << "'s balance: $" << balance_ << '\n';
    }
};

int main() {
    // ---------------------------------------------------------------
    // 1. Create an account (calls the constructor)
    // ---------------------------------------------------------------
    BankAccount acct("Nasim", 500.0);
    acct.print();

    // ---------------------------------------------------------------
    // 2. Deposit
    // ---------------------------------------------------------------
    acct.deposit(250);
    std::cout << "Deposited 250\n";
    acct.print();

    // ---------------------------------------------------------------
    // 3. Withdraw: the class rejects invalid requests
    // ---------------------------------------------------------------
    // withdraw() returns false here because 1000 is more than the balance.
    if (!acct.withdraw(1000)) {
        std::cout << "Withdraw 1000 rejected — insufficient funds\n";
    }
    if (acct.withdraw(100)) {
        std::cout << "Withdrew 100\n";
    }
    acct.print();

    // ---------------------------------------------------------------
    // 4. Private data can't be changed from outside
    // ---------------------------------------------------------------
    // acct.balance_ = 1'000'000;   // <-- compile error: balance_ is private
    std::cout << "Final balance via getter: $" << acct.balance() << '\n';

    return 0;
}

/* NOTE: struct and class are identical except the DEFAULT access:
 *       struct -> public, class -> private.
 *
 * EXERCISES
 * 1. Add a transaction counter that increments on every successful deposit/withdraw.
 * 2. Add a transfer(BankAccount& other, double amount) method.
 * 3. Write a class Rectangle with width/height, area() and perimeter().
 */