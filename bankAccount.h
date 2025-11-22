// bankAccount.h
#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

class bankAccount {
protected:
    int accountNumber;
    double balance;

public:
    // Constructors
    bankAccount();
    bankAccount(int accNo, double bal);

    // Setters / Getters
    void setAccountNumber(int accNo);
    int getAccountNumber() const;

    double getBalance() const;

    // Operations
    void deposit(double amount);
    virtual void withdraw(double amount);  // virtual for overriding
    virtual void printAccountInfo() const;
};

#endif
