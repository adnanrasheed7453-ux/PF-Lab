#include <iostream>
using namespace std;

int main() {
    int connectionType, meterType;
    float units, ratePerUnit, baseBill, surcharge = 0, serviceTax = 0, finalBill;

    cout << "===== Water Supply Billing System =====" << endl;
    cout << "Connection Types: 1-Residential  2-Commercial  3-Industrial" << endl;
    cout << "Enter Connection Type: ";
    cin >> connectionType;

    cout << "Meter Types: 1-Digital  2-Analog" << endl;
    cout << "Enter Meter Type: ";
    cin >> meterType;

    cout << "Enter Units Consumed: ";
    cin >> units;

    switch (connectionType) {
        case 1:
            switch (meterType) {
                case 1: ratePerUnit = 9; break;
                case 2: ratePerUnit = 7; break;
                default: cout << "Invalid Meter Type!" << endl; return 1;
            }
            break;
        case 2:
            switch (meterType) {
                case 1: ratePerUnit = 16; break;
                case 2: ratePerUnit = 13; break;
                default: cout << "Invalid Meter Type!" << endl; return 1;
            }
            break;
        case 3:
            switch (meterType) {
                case 1: ratePerUnit = 22; break;
                case 2: ratePerUnit = 18; break;
                default: cout << "Invalid Meter Type!" << endl; return 1;
            }
            break;
        default:
            cout << "Invalid Connection Type!" << endl;
            return 1;
    }

    baseBill = units * ratePerUnit;

    if (units > 900)
        surcharge = baseBill * 0.07;

    float billAfterSurcharge = baseBill + surcharge;

    if (billAfterSurcharge > 9000)
        serviceTax = billAfterSurcharge * 0.06;

    finalBill = billAfterSurcharge + serviceTax;

    cout << "\n===== Bill Summary =====" << endl;
    cout << "Base Bill:     Rs. " << baseBill << endl;
    cout << "Surcharge:     Rs. " << surcharge << endl;
    cout << "Service Tax:   Rs. " << serviceTax << endl;
    cout << "Final Bill:    Rs. " << finalBill << endl;

    return 0;
}
