#include<iostream>
using namespace std;

int main() {
    int choice, age;
    float fee, discount, finalFee;

    cout << "=== Hospital Appointment ===" << endl;
    cout << "1 -> General Physician (Fee: 500 Rs)" << endl;
    cout << "2 -> Specialist         (Fee: 1000 Rs)" << endl;
    cout << "3 -> Surgeon            (Fee: 2000 Rs)" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1: fee = 500; cout << "Doctor: General Physician" << endl; break;
        case 2: fee = 1000; cout << "Doctor: Specialist" << endl; break;
        case 3: fee = 2000; cout << "Doctor: Surgeon" << endl; break;
        default: cout << "Invalid Choice" << endl; return 0;
    }

    cout << "Enter patient age: ";
    cin >> age;

    if (age >= 60) {
        discount = 0.20;
        cout << "Senior Citizen Discount: 20%" << endl;
    } else if (age < 12) {
        discount = 0.15;
        cout << "Child Discount: 15%" << endl;
    } else {
        discount = 0;
        cout << "No Discount" << endl;
    }

    finalFee = fee - (fee * discount);
    cout << "Final Fee: " << finalFee << " Rs" << endl;

    return 0;
}
