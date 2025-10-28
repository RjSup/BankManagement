#pragma once

#include <memory>
#include <iostream>

#include "Person.h"

class Account {
protected:
  int accountNumber;
  double balance;
  std::shared_ptr<Person> owner;

public:
  Account(int accoutNumber, std::shared_ptr<Person> owner, double balance = 0.0);

  virtual ~Account() = default;

  virtual void deposit(double amount);

  virtual bool withdraw(double amount);

  virtual void displayAccountInfo() const;

  int getAccountNumber() const { return accountNumber; }

};
