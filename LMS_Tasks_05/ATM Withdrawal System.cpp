#include<iostream>
using namespace std;

int main() {
    int choice;
    float balance = 50000;
    float amount;

    cout << "=== ATM Menu ===" << endl;
    cout << "1 -> Withdraw" << endl;
    cout << "2 -> Deposit" << endl;
    cout << "3 -> Balance Inquiry" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            if (amount <= balance) {
                balance -= amount;
                cout << "Withdraw Successful!" << endl;
                cout << "Remaining Balance: " << balance << " Rs" << endl;
            } else {
                cout << "Insufficient Balance" << endl;
            }
            break;
        case 2:
            cout << "Enter amount to deposit: ";
            cin >> amount;
            balance += amount;
            cout << "Deposit Successful!" << endl;
            cout << "New Balance: " << balance << " Rs" << endl;
            break;
        case 3:
            cout << "Your Balance: " << balance << " Rs" << endl;
            break;
        default:
            cout << "Invalid Choice" << endl;
    }

    return 0;
}
