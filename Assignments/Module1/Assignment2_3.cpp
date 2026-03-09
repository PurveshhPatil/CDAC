#include <iostream>
using namespace std;

class TollBooth {
private:
    int totalVehicles;
    double totalRevenue;

public:
    TollBooth() {
        totalVehicles = 0;
        totalRevenue = 0;
    }

    void reset() {
        totalVehicles = 0;
        totalRevenue = 0;
        cout << "Toll booth statistics reset.\n";
    }

    void vehiclePayingToll(int vehicleType, double tollAmount) {
        totalVehicles++;
        totalRevenue += tollAmount;
        cout << "Toll collected successfully.\n";
    }

    int getTotalVehicles() {
        return totalVehicles;
    }

    double getTotalRevenue() {
        return totalRevenue;
    }
};

int main() {
    TollBooth booth;
    int choice;

    do {
        cout << "\n--- Toll Booth Menu ---";
        cout << "\n1. Add Standard Car (Rs.180)";
        cout << "\n2. Add Truck (Rs.300)";
        cout << "\n3. Add Bus (Rs.350)";
        cout << "\n4. Display Total Vehicles";
        cout << "\n5. Display Total Revenue";
        cout << "\n6. Reset Booth Statistics";
        cout << "\n7. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            booth.vehiclePayingToll(1, 180);
            break;

        case 2:
            booth.vehiclePayingToll(2, 300);
            break;

        case 3:
            booth.vehiclePayingToll(3, 350);
            break;

        case 4:
            cout << "Total Vehicles Passed: "
                 << booth.getTotalVehicles() << endl;
            break;

        case 5:
            cout << "Total Revenue Collected: Rs."
                 << booth.getTotalRevenue() << endl;
            break;

        case 6:
            booth.reset();
            break;

        case 7:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 7);

    return 0;
}