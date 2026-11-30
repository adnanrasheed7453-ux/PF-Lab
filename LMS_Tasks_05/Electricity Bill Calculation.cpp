#include<iostream>
using namespace std;

int main() {
    int units;
    float bill;

    cout << "Enter units consumed: ";
    cin >> units;

    if (units <= 100) {
        bill = units * 5;
    } else if (units <= 200) {
        bill = units * 8;
    } else if (units <= 300) {
        bill = units * 10;
    } else {
        bill = units * 12;
    }

    cout << "Total Electricity Bill: " << bill << " Rs" << endl;

    return 0;
}
