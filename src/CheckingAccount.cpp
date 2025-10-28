#include "CheckingAccount.h"

CheckingAccount::CheckingAccount(int accountNumber, std::shared_ptr<Person> owner, double balance, double limit)
    : Account(accountNumber, std::move(owner), balance), overdraftLimit(limit) {}

bool CheckingAccount::withdraw(double amount) {
    if (amount > balance + overdraftLimit) { return false; }
    balance -= amount;
    return true;
}

void CheckingAccount::displayAccountInfo() const {
    std::cout << "[Checking Account]\n";
    Account::displayAccountInfo();
   std::cout << "Overdraft limit: $" << overdraftLimit << "\n";
}
