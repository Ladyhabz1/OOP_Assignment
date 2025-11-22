#include <iostream>
#include "checkingAccount.h"
#include "savingsAccount.h"
using namespace std;

int main() {
    // Test Checking Account
    checkingAccount ca(1001, 5000, 0.03, 2000, 500);
    ca.printAccountInfo();

    ca.deposit(1000);
    ca.withdraw(4000);  
    ca.postInterest();
    ca.printAccountInfo();

    cout << "\n";

    // Test Savings Account
    savingsAccount sa(2001, 3000, 0.05);
    sa.printAccountInfo();

    sa.deposit(500);
    sa.withdraw(1000);
    sa.postInterest();
    sa.printAccountInfo();

    return 0;
}
