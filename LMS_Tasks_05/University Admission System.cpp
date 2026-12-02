#include<iostream>
using namespace std;

int main() {
    int choice, marks;
    float fee, discount, finalFee;

    cout << "=== University Admission ===" << endl;
    cout << "1 -> Computer Science (Fee: 80000)" << endl;
    cout << "2 -> Business Administration (Fee: 60000)" << endl;
    cout << "3 -> Engineering (Fee: 100000)" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1: fee = 80000; cout << "Program: Computer Science" << endl; break;
        case 2: fee = 60000; cout << "Program: Business Administration" << endl; break;
        case 3: fee = 100000; cout << "Program: Engineering" << endl; break;
        default: cout << "Invalid Choice" << endl; return 0;
    }

    cout << "Enter your marks: ";
    cin >> marks;

    if (marks >= 90) {
        discount = 0.50;
        cout << "Discount: 50%" << endl;
    } else if (marks >= 80) {
        discount = 0.30;
        cout << "Discount: 30%" << endl;
    } else if (marks >= 70) {
        discount = 0.10;
        cout << "Discount: 10%" << endl;
    } else {
        discount = 0;
        cout << "No Discount" << endl;
    }

    finalFee = fee - (fee * discount);
    cout << "Final Fee: " << finalFee << " Rs" << endl;

    return 0;
}
