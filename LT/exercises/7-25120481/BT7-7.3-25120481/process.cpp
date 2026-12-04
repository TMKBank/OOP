#include "process.h"

void Vehicle::addGoods(double weight)
{
    if (weight > 0)
        m_goodsWeight += weight;
}
void Vehicle::removeGoods(double weight)
{
    if (weight <= 0)
        return;
    if (weight >= m_goodsWeight)
        m_goodsWeight = 0;
    else
        m_goodsWeight -= weight;
}
void Vehicle::addFuel(double fuel)
{
    if (fuel > 0)
        m_fuel += fuel;
}
double Vehicle::getFuel()
{
    return m_fuel;
}

bool MotorBike::run(double km)
{
    if (km < 0)
        return false;
    double fuelNeeded = (2.0 + 0.1 * (m_goodsWeight / 10.0)) * (km / 100.0);
    if (fuelNeeded > m_fuel)
        return false;
    m_fuel -= fuelNeeded;
    return true;
}

bool Truck::run(double km)
{
    if (km < 0)
        return false;
    double fuelNeeded = (20.0 + 1.0 * (m_goodsWeight / 1000.0)) * (km / 100.0);
    if (fuelNeeded > m_fuel)
        return false;
    m_fuel -= fuelNeeded;
    return true;
}