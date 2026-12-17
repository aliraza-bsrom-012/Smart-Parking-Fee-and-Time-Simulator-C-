#include <iostream>
#include <string>
using namespace std;

// Muhammad Ali: Exit option, parked-time calculation and fee.

int main() {
    string vehicleNumber;
    int entryHour, exitHour, parkedHours, type;
    double rate = 0, totalFee;

    cout << "Enter vehicle number: ";
    cin >> vehicleNumber;
    cout << "Enter entry hour (0-23): ";
    cin >> entryHour;
    cout << "Enter exit hour (0-23): ";
    cin >> exitHour;

    if (entryHour < 0 || entryHour > 23 ||
        exitHour < 0 || exitHour > 23) {
        cout << "Invalid time.\n";
        return 0;
    }

    cout << "Vehicle type: 1.Car  2.Bike  3.Truck: ";
    cin >> type;

    if (type == 1)
        rate = 100;
    else if (type == 2)
        rate = 50;
    else if (type == 3)
        rate = 200;
    else {
        cout << "Invalid vehicle type.\n";
        return 0;
    }

    parkedHours = exitHour - entryHour;
    if (parkedHours <= 0)
        parkedHours += 24; // Simple overnight calculation.

    totalFee = parkedHours * rate;

    cout << "\n----- PARKING RECEIPT -----\n";
    cout << "Vehicle: " << vehicleNumber << endl;
    cout << "Parked hours: " << parkedHours << endl;
    cout << "Rate per hour: Rs. " << rate << endl;
    cout << "Total fee: Rs. " << totalFee << endl;
    return 0;
}
