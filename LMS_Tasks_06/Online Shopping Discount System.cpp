#include <iostream>
using namespace std;

int main() {
    int category, quantity;
    float pricePerItem, totalPrice, discount = 0, deliveryFee = 0, finalBill;

    cout << "===== Online Shopping Discount System =====" << endl;
    cout << "Categories: 1-Electronics  2-Clothing  3-Groceries" << endl;
    cout << "Enter Category: ";
    cin >> category;

    cout << "Enter Quantity: ";
    cin >> quantity;

    cout << "Enter Price per Item: Rs. ";
    cin >> pricePerItem;

    totalPrice = pricePerItem * quantity;

    switch (category) {
        case 1:
            if (totalPrice > 50000)
                discount = totalPrice * 0.15;
            break;
        case 2:
            if (quantity >= 5)
                discount = totalPrice * 0.10;
            break;
        case 3:
            if (totalPrice > 5000)
                discount = totalPrice * 0.05;
            break;
        default:
            cout << "Invalid Category!" << endl;
            return 1;
    }

    float billAfterDiscount = totalPrice - discount;

    if (billAfterDiscount > 20000)
        deliveryFee = 500;

    finalBill = billAfterDiscount + deliveryFee;

    cout << "\n===== Bill Summary =====" << endl;
    cout << "Total Price:     Rs. " << totalPrice << endl;
    cout << "Discount:        Rs. " << discount << endl;
    cout << "Delivery Fee:    Rs. " << deliveryFee << endl;
    cout << "Final Bill:      Rs. " << finalBill << endl;

    return 0;
}
