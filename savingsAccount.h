// savingsAccount.h
#ifndef SAVINGSACCOUNT_H
#define SAVINGSACCOUNT_H

#include "bankAccount.h"

class savingsAccount : public bankAccount {
private:
    double interestRate;

public:
    savingsAccount();
    savingsAccount(int accNo, double bal, double rate);

    void setInterestRate(double rate);
    double getInterestRate() const;

    void postInterest();
    void withdraw(double amount) override;
    void printAccountInfo() const override;
};

#endif
