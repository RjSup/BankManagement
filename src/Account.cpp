#include "Account.h"

Account::Account(int accountNumber, std::shared_ptr<Person> owner, double balance)
  : accountNumber(accountNumber), balance(balance), owner(owner) {};

void Account::deposit(double amount) {
  // add the amount from the balance
  balance += amount;
}

bool Account::withdraw(double amount) {
  // check if can withdraw that much
  if(amount > balance) return false;
  // take away amount from balance
  balance -= amount;
  return true;
}

void Account::displayAccountInfo() const {
  std::cout << "Account #" << accountNumber << " | Balance: £" << balance << "\n";
  owner->displayInfo();
}
