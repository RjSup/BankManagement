#pragma once

#include "Account.h"

#include <memory>

class CheckingAccount : public Account {
    double overdraftLimit;

public:
  CheckingAccount(int accountNumber, std::shared_ptr<Person> owner, double balance, double limit);

  bool withdraw(double amount) override;

  void displayAccountInfo() const override;
};
