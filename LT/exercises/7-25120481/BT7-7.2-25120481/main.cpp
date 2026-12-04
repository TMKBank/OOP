#include <iostream>
#include "process.h"

int main()
{
    // Initial balance = 1000, period = 3 months, annual rate = 6%
    SavingAccount acc(1000.0, 3, 6.0);
    std::cout << "Initial balance: " << acc.getBalance() << "\n";

    // Simulate 4 months passing (1 completed 3-month period)
    for (int i = 0; i < 4; ++i)
        acc.increaseDuration();

    std::cout << "Duration: " << acc.getDuration() << " months\n";
    std::cout << "Accrued interest: " << acc.calcInterest() << "\n";

    // Deposit 500 (adds interest + 500, resets duration)
    acc.deposit(500.0);
    std::cout << "After depositing 500 -> Balance: " << acc.getBalance()
              << ", Duration: " << acc.getDuration() << "\n";

    // Simulate 3 months passing
    for (int i = 0; i < 3; ++i)
        acc.increaseDuration();

    // Withdraw 200
    if (acc.withdraw(200.0))
        std::cout << "Withdrew 200 -> Balance: " << acc.getBalance()
                  << ", Duration: " << acc.getDuration() << "\n";
    else
        std::cout << "Withdraw failed! Balance: " << acc.getBalance() << "\n";

    return 0;
}
