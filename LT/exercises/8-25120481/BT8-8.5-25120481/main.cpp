#include <iostream>
#include "process.h"

using namespace std;

int main() {
    // Standard Cinema: 5 rows x 6 cols (central row index = 2)
    StandardCinema stdHall(5, 6);
    cout << "Standard (Row 2, Col 0 - Central): $" << stdHall.getPrice(2, 0) << "\n"; // $10
    cout << "Standard (Row 0, Col 0 - 2 rows away): $" << stdHall.getPrice(0, 0) << "\n"; // $9

    stdHall.bookSeat(2, 0);
    stdHall.bookSeat(0, 0);
    cout << "Standard Total Sold: $" << stdHall.getTotalPrices() << "\n\n"; // $19

    // VIP Cinema on Thursday: 5 rows x 6 cols
    VIPCinema vipHall(5, 6, true);
    cout << "VIP Thursday (Row 2, Col 1 - Central): $" << vipHall.getPrice(2, 1) << "\n"; // $15 * 0.8 = $12
    cout << "VIP Thursday (Row 1, Col 1 - 1 row away): $" << vipHall.getPrice(1, 1) << "\n"; // $14.5 * 0.8 = $11.6

    vipHall.bookSeat(2, 1);
    vipHall.bookSeat(1, 1);
    cout << "VIP Total Sold: $" << vipHall.getTotalPrices() << "\n"; // $23.6

    return 0;
}
