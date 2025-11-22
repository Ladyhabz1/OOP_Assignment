// checkingAccount.h
#ifndef CHECKINGACCOUNT_H
#define CHECKINGACCOUNT_H

#include "bankAccount.h"

class checkingAccount : public bankAccount {
private:
    double interestRate;
    double minBalance;
    double serviceCharge;

public:
    checkingAccount();
    checkingAccount(int accNo, double bal, double rate, double minBal, double charge);

    void setInterestRate(double rate);
    double getInterestRate() const;

    void setMinBalance(double minBal);
    double getMinBalance() const;

    void setServiceCharge(double charge);
    double getServiceCharge() const;

    void postInterest();
    bool belowMinBalance() const;

    void writeCheck(double amount);
    void withdraw(double amount) override;
    void printAccountInfo() const override;
};

#endif
