#include "checkingAccount.h"
#include <iostream>
using namespace std;

checkingAccount::checkingAccount() : bankAccount() {
    interestRate = 0.0;
    minBalance = 0.0;
    serviceCharge = 0.0;
}

checkingAccount::checkingAccount(int accNo, double bal, double rate, double minBal, double charge)
    : bankAccount(accNo, bal) {
    interestRate = rate;
    minBalance = minBal;
    serviceCharge = charge;
}

void checkingAccount::setInterestRate(double rate) { interestRate = rate; }
double checkingAccount::getInterestRate() const { return interestRate; }

void checkingAccount::setMinBalance(double minBal) { minBalance = minBal; }
double checkingAccount::getMinBalance() const { return minBalance; }

void checkingAccount::setServiceCharge(double charge) { serviceCharge = charge; }
double checkingAccount::getServiceCharge() const { return serviceCharge; }

void checkingAccount::postInterest() {
    balance += (balance * interestRate);
}

bool checkingAccount::belowMinBalance() const {
    return balance < minBalance;
}

void checkingAccount::writeCheck(double amount) {
    withdraw(amount);
}

void checkingAccount::withdraw(double amount) {
    if (balance >= amount) {
        balance -= amount;
        if (belowMinBalance()) {
            balance -= serviceCharge;
            cout << "Service charge applied!" << endl;
        }
    } else {
        cout << "Insufficient funds!" << endl;
    }
}

void checkingAccount::printAccountInfo() const {
    cout << "--- Checking Account Info ---\n";
    bankAccount::printAccountInfo();
    cout << "Interest Rate: " << interestRate << endl;
    cout << "Minimum Balance: " << minBalance << endl;
    cout << "Service Charge: " << serviceCharge << endl;
}
