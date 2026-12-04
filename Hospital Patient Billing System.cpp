#include <iostream>
using namespace std;

int main() {
    int wardType, days;
    float medicineCharges, ratePerDay, roomCharges, discount = 0, finalBill;
    float doctorFee = 1500;

    cout << "===== Hospital Patient Billing System =====" << endl;
    cout << "Ward Types: 1-General Ward  2-Semi-Private Ward  3-Private Room" << endl;
    cout << "Enter Ward Type: ";
    cin >> wardType;

    cout << "Enter Number of Days: ";
    cin >> days;

    cout << "Enter Medicine Charges: Rs. ";
    cin >> medicineCharges;

    switch (wardType) {
        case 1: ratePerDay = 2000; break;
        case 2: ratePerDay = 4000; break;
        case 3: ratePerDay = 7000; break;
        default:
            cout << "Invalid Ward Type!" << endl;
            return 1;
    }

    roomCharges = ratePerDay * days;

    if (days > 7)
        discount = roomCharges * 0.05;

    finalBill = (roomCharges - discount) + doctorFee + medicineCharges;

    cout << "\n===== Bill Summary =====" << endl;
    cout << "Room Charges:    Rs. " << roomCharges << endl;
    cout << "Discount (5%):   Rs. " << discount << endl;
    cout << "Doctor Fee:      Rs. " << doctorFee << endl;
    cout << "Medicine:        Rs. " << medicineCharges << endl;
    cout << "Total Bill:      Rs. " << finalBill << endl;

    return 0;
}
