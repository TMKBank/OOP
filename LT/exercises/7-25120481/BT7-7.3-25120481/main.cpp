#include <iostream>
#include "process.h"

int main()
{
    MotorBike bike;
    bike.addFuel(10.0);
    bike.addGoods(20.0); // 2 + 0.2 = 2.2 L / 100 km
    bike.run(100.0);
    std::cout << "MotorBike fuel left: " << bike.getFuel() << " L\n"; // 7.8 L

    Truck truck;
    truck.addFuel(50.0);
    truck.addGoods(2000.0); // 20 + 2 = 22 L / 100 km
    truck.removeGoods(500.0); // 1500 kg -> 21.5 L / 100 km
    truck.run(100.0);
    std::cout << "Truck fuel left: " << truck.getFuel() << " L\n"; // 28.5 L
}