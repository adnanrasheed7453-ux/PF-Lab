#include<iostream>
using namespace std;

int main() {
    float salary, tax;

    cout << "Enter monthly salary: ";
    cin >> salary;

    if (salary <= 30000) {
        tax = 0;
        cout << "No Tax" << endl;
    } else if (salary <= 60000) {
        tax = salary * 0.05;
    } else if (salary <= 100000) {
        tax = salary * 0.10;
    } else {
        tax = salary * 0.15;
    }

    cout << "Tax Amount: " << tax << " Rs" << endl;

    return 0;
}
