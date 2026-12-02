#include<iostream>
using namespace std;

int main() {
    int choice;
    float distance, farePerKm, totalFare, discount, finalFare;

    cout << "=== Transport Menu ===" << endl;
    cout << "1 -> Bus" << endl;
    cout << "2 -> Train" << endl;
    cout << "3 -> Airplane" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1: farePerKm = 5; cout << "Vehicle: Bus" << endl; break;
        case 2: farePerKm = 10; cout << "Vehicle: Train" << endl; break;
        case 3: farePerKm = 50; cout << "Vehicle: Airplane" << endl; break;
        default: cout << "Invalid Choice" << endl; return 0;
    }

    cout << "Enter distance (km): ";
    cin >> distance;

    totalFare = farePerKm * distance;

    if (distance >= 500) {
        discount = 0.15;
        cout << "Discount: 15%" << endl;
    } else if (distance >= 200) {
        discount = 0.10;
        cout << "Discount: 10%" << endl;
    } else {
        discount = 0;
        cout << "No Discount" << endl;
    }

    finalFare = totalFare - (totalFare * discount);
    cout << "Total Fare: " << finalFare << " Rs" << endl;

    return 0;
}
