#include <iostream>
using namespace std;

int main() {
    int customerType;
    float units, ratePerUnit, baseBill, surcharge = 0, tax = 0, finalBill;

    cout << "===== Smart Electricity Billing System =====" << endl;
    cout << "Customer Types: 1-Domestic  2-Commercial  3-Industrial" << endl;
    cout << "Enter Customer Type: ";
    cin >> customerType;

    cout << "Enter Units Consumed: ";
    cin >> units;

    switch (customerType) {
        case 1: ratePerUnit = 12; break;
        case 2: ratePerUnit = 18; break;
        case 3: ratePerUnit = 25; break;
        default:
            cout << "Invalid Customer Type!" << endl;
            return 1;
    }

    baseBill = units * ratePerUnit;

    if (units > 500)
        surcharge = baseBill * 0.05;

    float billAfterSurcharge = baseBill + surcharge;

    if (billAfterSurcharge > 10000)
        tax = billAfterSurcharge * 0.08;

    finalBill = billAfterSurcharge + tax;

    cout << "\n===== Bill Summary =====" << endl;
    cout << "Base Bill:       Rs. " << baseBill << endl;
    cout << "Surcharge (5%):  Rs. " << surcharge << endl;
    cout << "Govt Tax (8%):   Rs. " << tax << endl;
    cout << "Final Bill:      Rs. " << finalBill << endl;

    return 0;
}
