#pragma once

#include "Account.h"

#include <memory>
class SavingsAccount : public Account {
    double interestRate;

public:
    SavingsAccount(int accountNumber, std::shared_ptr<Person> owner, double balance, double rate);
    void applyInterest();
    void displayAccountInfo() const override;
};
