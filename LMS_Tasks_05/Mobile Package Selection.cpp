#include<iostream>
using namespace std;

int main() {
    float amount;

    cout << "Enter recharge amount: ";
    cin >> amount;

    if (amount >= 500) {
        cout << "Premium Package Activated" << endl;
    } else if (amount >= 300) {
        cout << "Standard Package Activated" << endl;
    } else if (amount >= 100) {
        cout << "Basic Package Activated" << endl;
    } else {
        cout << "Insufficient Recharge" << endl;
    }

    return 0;
}
