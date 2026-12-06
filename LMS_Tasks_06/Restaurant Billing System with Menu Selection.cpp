#include <iostream>
using namespace std;

int main() {
    int mainMenu, subMenu, quantity;
    float pricePerItem, totalBill = 0, discount = 0, gstTax = 0, finalBill;

    cout << "===== Restaurant Billing System =====" << endl;
    cout << "Main Menu:" << endl;
    cout << "1 -> Fast Food" << endl;
    cout << "2 -> Traditional Food" << endl;
    cout << "3 -> Beverages" << endl;
    cout << "Enter Choice: ";
    cin >> mainMenu;

    switch (mainMenu) {
        case 1:
            cout << "\nFast Food Menu:" << endl;
            cout << "1 -> Burger  Rs.350" << endl;
            cout << "2 -> Fries   Rs.150" << endl;
            cout << "3 -> Pizza   Rs.800" << endl;
            cout << "Enter Item Choice: ";
            cin >> subMenu;
            switch (subMenu) {
                case 1: pricePerItem = 350; break;
                case 2: pricePerItem = 150; break;
                case 3: pricePerItem = 800; break;
                default: cout << "Invalid Item!" << endl; return 1;
            }
            break;

        case 2:
            cout << "\nTraditional Food Menu:" << endl;
            cout << "1 -> Biryani  Rs.450" << endl;
            cout << "2 -> Karahi   Rs.700" << endl;
            cout << "3 -> Naan     Rs.30" << endl;
            cout << "Enter Item Choice: ";
            cin >> subMenu;
            switch (subMenu) {
                case 1: pricePerItem = 450; break;
                case 2: pricePerItem = 700; break;
                case 3: pricePerItem = 30; break;
                default: cout << "Invalid Item!" << endl; return 1;
            }
            break;

        case 3:
            cout << "\nBeverages Menu:" << endl;
            cout << "1 -> Juice  Rs.200" << endl;
            cout << "2 -> Shake  Rs.300" << endl;
            cout << "3 -> Soft Drink Rs.100" << endl;
            cout << "Enter Item Choice: ";
            cin >> subMenu;
            switch (subMenu) {
                case 1: pricePerItem = 200; break;
                case 2: pricePerItem = 300; break;
                case 3: pricePerItem = 100; break;
                default: cout << "Invalid Item!" << endl; return 1;
            }
            break;

        default:
            cout << "Invalid Menu Choice!" << endl;
            return 1;
    }

    cout << "Enter Quantity: ";
    cin >> quantity;

    totalBill = pricePerItem * quantity;

    if (totalBill > 3000)
        discount = totalBill * 0.10;

    float billAfterDiscount = totalBill - discount;
    gstTax = billAfterDiscount * 0.05;
    finalBill = billAfterDiscount + gstTax;

    cout << "\n===== Bill Summary =====" << endl;
    cout << "Total Bill:      Rs. " << totalBill << endl;
    cout << "Discount (10%):  Rs. " << discount << endl;
    cout << "GST Tax (5%):    Rs. " << gstTax << endl;
    cout << "Final Bill:      Rs. " << finalBill << endl;

    return 0;
}
