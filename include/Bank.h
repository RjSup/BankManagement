#pragma once

#include <vector>
#include <memory>

#include "Account.h"
#include "SavingsAccount.h"
#include "CheckingAccount.h"

class Bank {
    std::vector<std::shared_ptr<Person>> customers;
    std::vector<std::shared_ptr<Account>> accounts;

public:
    void createCustomer(const std::string& name, const std::string& address);
    void createSavingsAccount(int customerId, double initialBalance, double rate);
    void createCheckingAccount(int customerId, double initialBalance, double overdraft);

    void deposit(int accountNumber, double amount);
    void withdraw(int accountNumber, double amount);
    void displayAccounts() const;
};
