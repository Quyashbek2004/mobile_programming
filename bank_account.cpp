//Q1
#include <iostream>

class BankAccount {
private:
    double balance;

public:
    BankAccount(double initialBalance) : balance(0.0) {
        if (initialBalance > 0) {
            balance = initialBalance;
        }
    }
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            std::cout << "Deposited $" << amount << ". ";
        } else {
            std::cout << "Deposit amount must be positive. ";
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            std::cout << "Withdrew $" << amount << ". ";
        } else {
            std::cout << "Invalid withdrawal amount or insufficient funds. ";
        }
    }
    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount myAccount(100.50);
    std::cout << "Initial balance: $" << myAccount.getBalance() << std::endl;

    myAccount.deposit(50.25);
    std::cout << "Balance after deposit: $" << myAccount.getBalance() << std::endl;

    myAccount.withdraw(25.00);
    std::cout << "Balance after withdrawal: $" << myAccount.getBalance() << std::endl;

    myAccount.withdraw(500.00); 
    std::cout << "Final balance: $" << myAccount.getBalance() << std::endl;

    return 0;
}
//Q2
/*
class is like template while object is instance of that class after initialisation
*/
//Q3
/*
puclic classes can be accessed from everywhere
private can only be accessed from within the class
protected similar to private but can be accessed with subclasses classes
*/
//Q4
/*
a special method in class automatically called when new object of that class is created 
*/