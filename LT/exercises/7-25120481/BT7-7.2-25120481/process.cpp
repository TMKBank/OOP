#include "process.h"

SavingAccount::SavingAccount(double initialBalance, int period, double rate)
    : m_period(period), m_rate(rate), m_duration(0)
{
    Account::deposit(initialBalance);
}

double SavingAccount::calcInterest()
{
    if (m_period <= 0)
        return 0;
    int completedPeriods = m_duration / m_period;
    double periodRate = (m_rate / 100.0) * ( m_period / 12.0);
    return getBalance() * periodRate * completedPeriods;
}

void SavingAccount::deposit(double money)
{
    double interest = calcInterest();
    Account::deposit(interest + money);
    m_duration = 0;
}

bool SavingAccount::withdraw(double money)
{
    double interest = calcInterest();
    if (money > getBalance() + interest)
        return false;
    Account::deposit(interest);
    m_duration = 0;
    return Account::withdraw(money);
}

void SavingAccount::increaseDuration()
{
    m_duration++;
}

int SavingAccount::getDuration()
{
    return m_duration;
}
    