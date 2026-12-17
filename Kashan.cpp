#include <iostream>
using namespace std;

// Kashan: Simple menu interface and basic testing.

int main() {
    int choice;

    do {
        cout << "\n===== SMART PARKING SYSTEM =====\n";
        cout << "1. Park a Vehicle\n";
        cout << "2. View Parked Vehicles\n";
        cout << "3. Exit a Vehicle\n";
        cout << "4. Exit Program\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Park Vehicle option selected.\n";
                break;
            case 2:
                cout << "View Parked Vehicles option selected.\n";
                break;
            case 3:
                cout << "Exit Vehicle option selected.\n";
                break;
            case 4:
                cout << "Program closed.\n";
                break;
            default:
                cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 4);

    return 0;
}
