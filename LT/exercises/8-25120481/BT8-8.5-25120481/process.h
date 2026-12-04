#pragma once

#include <vector>

class Cinema
{
    private:
        int m_rows = 0;
        int m_cols = 0;
        double m_centralPrice = 0;
        std::vector<std::vector<bool>> m_seats;

        double distanceFromCenter(int r);
        bool inMatrix(int r, int c);

    public:
        Cinema(int rows, int cols, double centralPrice);
        virtual ~Cinema() = default;

        bool isEmpty(int r, int c);
        bool bookSeat(int r, int c);
        virtual double getPrice(int r, int c); // virtual is essential here for getTotalPrices()
        double getTotalPrices(); // without virtual it will always call Cinema::getPrice()
};

class StandardCinema : public Cinema
{
    public:
        StandardCinema(int rows, int cols);
};

class VIPCinema : public Cinema
{
    private:
        bool m_isThursday = false;

    public:
        VIPCinema(int rows, int cols, bool isThursday = false);
        void setThursday(bool isThursday);
        double getPrice(int r, int c);
};
