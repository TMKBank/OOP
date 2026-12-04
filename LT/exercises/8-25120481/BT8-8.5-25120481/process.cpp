#include "process.h"

#include <algorithm>
#include <cmath>

Cinema::Cinema(int rows, int cols, double centralPrice)
{
    m_rows = std::max(0, rows);
    m_cols = std::max(0, cols);
    m_centralPrice = centralPrice;
    m_seats.assign(m_rows, std::vector<bool>(m_cols, false));
}

double Cinema::distanceFromCenter(int r)
{
    double center = (m_rows - 1) / 2.0;
    double dist = std::abs(r - center);
    return (m_rows % 2 == 0) ? std::max(0.0, dist - 0.5) : dist;
}

bool Cinema::inMatrix(int r, int c)
{
    return (0 <= r && 0 <= c && r < m_rows && c < m_cols);
}

bool Cinema::isEmpty(int r, int c)
{
    return (inMatrix(r, c) && !m_seats[r][c]);
}

bool Cinema::bookSeat(int r, int c)
{
    if (!isEmpty(r, c))
        return false;

    m_seats[r][c] = true;
    return true;
}

double Cinema::getPrice(int r, int c)
{
    if (!inMatrix(r, c))
        return 0.0;

    double dist = distanceFromCenter(r);
    return std::max(0.0, m_centralPrice - 0.5 * dist);
}

double Cinema::getTotalPrices()
{
    double total = 0.0;
    for (int i = 0; i < m_rows; i++)
        for (int j = 0; j < m_cols; j++)
            if (m_seats[i][j])
                total += getPrice(i, j);

    return total;
}

StandardCinema::StandardCinema(int rows, int cols) : Cinema(rows, cols, 10.0) {}

VIPCinema::VIPCinema(int rows, int cols, bool isThursday)
    : Cinema(rows, cols, 15.0), m_isThursday(isThursday) {}

void VIPCinema::setThursday(bool isThursday)
{
    m_isThursday = isThursday;
}

double VIPCinema::getPrice(int r, int c)
{
    double res = Cinema::getPrice(r, c);
    if (m_isThursday)
        res *= 0.8;

    return res;
}
