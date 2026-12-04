#include <iostream>
using namespace std;

int main() {
    int choice;
    float balance, amount, serviceFee = 0;

    cout << "Enter Initial Account Balance: Rs. ";
    cin >> balance;

    cout << "\n===== Banking Transaction System =====" << endl;
    cout << "1 -> Deposit Money" << endl;
    cout << "2 -> Withdraw Money" << endl;
    cout << "3 -> Check Account Balance" << endl;
    cout << "Enter Choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Enter Deposit Amount: Rs. ";
            cin >> amount;
            balance += amount;
            cout << "Deposit Successful!" << endl;
            cout << "Updated Balance: Rs. " << balance << endl;
            break;

        case 2:
            cout << "Enter Withdrawal Amount: Rs. ";
            cin >> amount;
            if (amount > balance) {
                cout << "Error: Insufficient balance! Transaction cancelled." << endl;
            } else {
                if (amount > 20000)
                    serviceFee = 200;
                balance -= (amount + serviceFee);
                cout << "Withdrawal Successful!" << endl;
                if (serviceFee > 0)
                    cout << "Service Fee Applied: Rs. " << serviceFee << endl;
                cout << "Updated Balance: Rs. " << balance << endl;
            }
            break;

        case 3:
            cout << "Current Account Balance: Rs. " << balance << endl;
            break;

        default:
            cout << "Invalid Choice!" << endl;
    }

    return 0;
}
