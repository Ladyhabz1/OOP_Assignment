#include "bankAccount.h"
#include <iostream>
using namespace std;

bankAccount::bankAccount() {
    accountNumber = 0;
    balance = 0.0;
}

bankAccount::bankAccount(int accNo, double bal) {
    accountNumber = accNo;
    balance = bal;
}

void bankAccount::setAccountNumber(int accNo) {
    accountNumber = accNo;
}

int bankAccount::getAccountNumber() const {
    return accountNumber;
}

double bankAccount::getBalance() const {
    return balance;
}

void bankAccount::deposit(double amount) {
    balance += amount;
}

void bankAccount::withdraw(double amount) {
    if (balance >= amount)
        balance -= amount;
    else
        cout << "Insufficient funds!" << endl;
}

void bankAccount::printAccountInfo() const {
    cout << "Account Number: " << accountNumber << endl;
    cout << "Balance: " << balance << endl;
}
