#pragma once

class Account
{
    private:
        double m_balance = 0;
    public:
        double getBalance() { return m_balance; }
        void deposit(double money) { m_balance += money; }
        bool withdraw(double money)
        {
            if (money > m_balance)
                return false;
            m_balance -= money;
            return true;
        }
};

class SavingAccount : public Account
{
    private:
        int m_period = 0;
        double m_rate = 0;
        int m_duration = 0;

    public:
        SavingAccount(double initialBalance, int period, double rate);
        double calcInterest();
        void deposit(double money);
        bool withdraw(double money);
        void increaseDuration();
        int getDuration();
};
