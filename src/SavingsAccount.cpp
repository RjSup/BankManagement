#include "SavingsAccount.h"

#include <memory>

SavingsAccount::SavingsAccount(int accountNumber, std::shared_ptr<Person> owner, double balance, double rate)
    : Account(accountNumber,  std::move(owner), balance), interestRate(rate) {}

void SavingsAccount::applyInterest() {
    balance += balance * interestRate;
}

void SavingsAccount::displayAccountInfo() const {
    std::cout << "[Savings Account]\n";
    Account::displayAccountInfo();
    std::cout << "Interest rate: " << interestRate * 100 << "%\n";
}
