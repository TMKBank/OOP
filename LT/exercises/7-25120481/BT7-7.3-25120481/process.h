#pragma once

class Vehicle
{
    protected:
        double m_fuel = 0;
        double m_goodsWeight = 0;
    public:
        void addGoods(double weight);
        void removeGoods(double weight);
        void addFuel(double fuel);
        double getFuel();
};

class MotorBike : public Vehicle
{
    public:
        bool run(double km);
};

class Truck : public Vehicle
{
    public:
        bool run(double km);
};