#include <iostream>
using namespace std;

int main() {
    int mealType, servingSize, plates;
    float ratePerPlate, baseBill, discount = 0, gstTax = 0, finalBill;

    cout << "===== Restaurant Billing System =====" << endl;
    cout << "Meal Types: 1-Fast Food  2-Traditional Food  3-BBQ" << endl;
    cout << "Enter Meal Type: ";
    cin >> mealType;

    cout << "Serving Sizes: 1-Regular  2-Large" << endl;
    cout << "Enter Serving Size: ";
    cin >> servingSize;

    cout << "Enter Number of Plates: ";
    cin >> plates;

    switch (mealType) {
        case 1:
            switch (servingSize) {
                case 1: ratePerPlate = 250; break;
                case 2: ratePerPlate = 350; break;
                default: cout << "Invalid Serving Size!" << endl; return 1;
            }
            break;
        case 2:
            switch (servingSize) {
                case 1: ratePerPlate = 400; break;
                case 2: ratePerPlate = 550; break;
                default: cout << "Invalid Serving Size!" << endl; return 1;
            }
            break;
        case 3:
            switch (servingSize) {
                case 1: ratePerPlate = 700; break;
                case 2: ratePerPlate = 950; break;
                default: cout << "Invalid Serving Size!" << endl; return 1;
            }
            break;
        default:
            cout << "Invalid Meal Type!" << endl;
            return 1;
    }

    baseBill = ratePerPlate * plates;

    if (plates > 5)
        discount = baseBill * 0.10;

    float billAfterDiscount = baseBill - discount;

    if (billAfterDiscount > 4000)
        gstTax = billAfterDiscount * 0.05;

    finalBill = billAfterDiscount + gstTax;

    cout << "\n===== Bill Summary =====" << endl;
    cout << "Base Bill:     Rs. " << baseBill << endl;
    cout << "Discount:      Rs. " << discount << endl;
    cout << "GST Tax:       Rs. " << gstTax << endl;
    cout << "Final Bill:    Rs. " << finalBill << endl;

    return 0;
}
