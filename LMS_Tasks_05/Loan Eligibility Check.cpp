#include<iostream>
using namespace std;

int main() {
    float salary;
    int experience;

    cout << "Enter monthly salary: ";
    cin >> salary;
    cout << "Enter years of experience: ";
    cin >> experience;

    if ((salary >= 50000 && experience >= 2) ||
        (salary >= 40000 && experience >= 3) ||
        (salary >= 30000 && experience >= 5)) {
        cout << "Loan Eligible" << endl;
    } else {
        cout << "Not Eligible" << endl;
    }

    return 0;
}
