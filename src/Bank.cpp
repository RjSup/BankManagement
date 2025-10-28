#include "Bank.h"
#include <iostream>

void Bank::createCustomer(const std::string& name, const std::string& address) {
    int id = static_cast<int>(customers.size()) + 1;
    customers.push_back(std::make_shared<Person>(name, address, id));
    std::cout << "Created customer #" << id << ": " << name << "\n";
}

void Bank::createSavingsAccount(int customerId, double initialBalance, double rate) {
    auto owner = customers.at(customerId - 1);
    int accountNumber = static_cast<int>(accounts.size()) + 1001;
    accounts.push_back(std::make_shared<SavingsAccount>(accountNumber, owner, initialBalance, rate));
    std::cout << "Created savings account #" << accountNumber << " for " << owner->getName() << "\n";
}

 void Bank::createCheckingAccount(int customerId, double initialBalance, double overdraft) {
     auto owner = customers.at(customerId - 1);
     int accountNumber = static_cast<int>(accounts.size()) + 1001;
     accounts.push_back(std::make_shared<CheckingAccount>(accountNumber, owner, initialBalance, overdraft));
     std::cout << "Created Checking account #" << accountNumber << " for " << owner->getName() << "\n";
 }

void Bank::deposit(int accountNumber, double amount) {
    for (auto&acc : accounts) {
        if (acc->getAccountNumber() == accountNumber) {
            acc->deposit(amount);
            std::cout << "Depositied £" << amount << " to account # " << accountNumber << "\n";
            return;
        }
    }
    std::cout << "Account not found\n";
}

void Bank::withdraw(int accountNumber, double amount) {
    for (auto&acc : accounts) {
        if (acc->getAccountNumber() == accountNumber) {
            if (acc->withdraw(amount)) {
                std::cout << "Withdrew £" << amount << " from account #" << accountNumber << "\n";
            } else {
                std::cout << "Withdraw failed. insufficient funds.\n";
            }
            return;
        }
    }
    std::cout << "Account not found.\n";
}

void Bank::displayAccounts() const {
    for (const auto& acc : accounts) {
        acc->displayAccountInfo();
        std::cout << "-------------------------\n";
    }
}
