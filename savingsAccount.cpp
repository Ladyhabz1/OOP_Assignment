#include "savingsAccount.h"
#include <iostream>
using namespace std;

savingsAccount::savingsAccount() : bankAccount() {
    interestRate = 0.0;
}

savingsAccount::savingsAccount(int accNo, double bal, double rate)
    : bankAccount(accNo, bal) {
    interestRate = rate;
}

void savingsAccount::setInterestRate(double rate) { interestRate = rate; }
double savingsAccount::getInterestRate() const { return interestRate; }

void savingsAccount::postInterest() {
    balance += (balance * interestRate);
}

void savingsAccount::withdraw(double amount) {
    if (balance >= amount)
        balance -= amount;
    else
        cout << "Insufficient funds!" << endl;
}

void savingsAccount::printAccountInfo() const {
    cout << "--- Savings Account Info ---\n";
    bankAccount::printAccountInfo();
    cout << "Interest Rate: " << interestRate << endl;
}
