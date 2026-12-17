#include <iostream>
#include <string>
using namespace std;

// Sarbuland: Basic park-vehicle and view-parked-vehicles module.

const int MAX = 20;

class ParkedVehicle {
public:
    string number;
    string type;
    int entryHour;
};

int main() {
    ParkedVehicle parked[MAX];
    int count = 0;
    int choice;

    do {
        cout << "\n1. Park vehicle\n2. View parked vehicles\n3. Exit\nChoice: ";
        cin >> choice;

        if (choice == 1) {
            if (count == MAX) {
                cout << "Parking list is full.\n";
                continue;
            }

            cout << "Vehicle number: ";
            cin >> parked[count].number;
            cout << "Vehicle type (Car/Bike/Truck): ";
            cin >> parked[count].type;
            cout << "Entry hour (0-23): ";
            cin >> parked[count].entryHour;

            if (parked[count].entryHour < 0 || parked[count].entryHour > 23) {
                cout << "Invalid hour. Record not added.\n";
            } else {
                count++;
                cout << "Vehicle parked successfully.\n";
            }
        } else if (choice == 2) {
            if (count == 0) {
                cout << "No vehicles have been added.\n";
            } else {
                cout << "\nNumber\tType\tEntry Hour\n";
                for (int i = 0; i < count; i++) {
                    cout << parked[i].number << "\t"
                         << parked[i].type << "\t"
                         << parked[i].entryHour << endl;
                }
            }
        } else if (choice != 3) {
            cout << "Invalid choice.\n";
        }
    } while (choice != 3);

    return 0;
}
