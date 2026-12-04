#include <iostream>
using namespace std;

int main() {
    int wardType, roomCategory, days;
    float medicineCharges, ratePerDay, roomCharges, discount = 0, hospitalTax = 0, finalBill;
    float doctorFee = 2000;

    cout << "===== Hospital Billing System =====" << endl;
    cout << "Ward Types: 1-General  2-Semi-Private  3-Private" << endl;
    cout << "Enter Ward Type: ";
    cin >> wardType;

    cout << "Room Categories: 1-AC  2-Non-AC" << endl;
    cout << "Enter Room Category: ";
    cin >> roomCategory;

    cout << "Enter Number of Days: ";
    cin >> days;

    cout << "Enter Medicine Charges: Rs. ";
    cin >> medicineCharges;

    switch (wardType) {
        case 1:
            switch (roomCategory) {
                case 1: ratePerDay = 2500; break;
                case 2: ratePerDay = 2000; break;
                default: cout << "Invalid Room Category!" << endl; return 1;
            }
            break;
        case 2:
            switch (roomCategory) {
                case 1: ratePerDay = 4500; break;
                case 2: ratePerDay = 3800; break;
                default: cout << "Invalid Room Category!" << endl; return 1;
            }
            break;
        case 3:
            switch (roomCategory) {
                case 1: ratePerDay = 7500; break;
                case 2: ratePerDay = 6500; break;
                default: cout << "Invalid Room Category!" << endl; return 1;
            }
            break;
        default:
            cout << "Invalid Ward Type!" << endl;
            return 1;
    }

    roomCharges = ratePerDay * days;

    if (days > 6)
        discount = roomCharges * 0.05;

    float totalBeforeTax = (roomCharges - discount) + doctorFee + medicineCharges;

    if (totalBeforeTax > 25000)
        hospitalTax = totalBeforeTax * 0.08;

    finalBill = totalBeforeTax + hospitalTax;

    cout << "\n===== Bill Summary =====" << endl;
    cout << "Room Charges:    Rs. " << roomCharges << endl;
    cout << "Discount (5%):   Rs. " << discount << endl;
    cout << "Doctor Fee:      Rs. " << doctorFee << endl;
    cout << "Medicine:        Rs. " << medicineCharges << endl;
    cout << "Hospital Tax:    Rs. " << hospitalTax << endl;
    cout << "Final Bill:      Rs. " << finalBill << endl;

    return 0;
}
