#include "Bank.h"

int main() {
    Bank bank;

    bank.createCustomer("Ryan", "123 lah lah land");

    bank.createSavingsAccount(1, 1000.0, 0.02);

    bank.deposit(1001, 200);

    ///////////////////////////////////////////////////

    bank.createCustomer("Nathan", "234324 dsdd");

    bank.createSavingsAccount(2, 500.0, 0.08);

    bank.deposit(1002, 600);

    //////////////////////////////////////////////////

    bank.createCustomer("Jane", "23232 lane");

    bank.createCheckingAccount(3, 100, 20);

    bank.deposit(1003, 100);


    bank.displayAccounts();

    return 0;
}
