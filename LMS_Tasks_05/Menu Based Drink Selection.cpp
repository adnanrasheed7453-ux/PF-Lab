#include<iostream>
using namespace std;

int main() {
    int choice;

    cout << "=== Cafe Menu ===" << endl;
    cout << "1 -> Tea" << endl;
    cout << "2 -> Coffee" << endl;
    cout << "3 -> Juice" << endl;
    cout << "4 -> Milkshake" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1: cout << "You selected: Tea" << endl; break;
        case 2: cout << "You selected: Coffee" << endl; break;
        case 3: cout << "You selected: Juice" << endl; break;
        case 4: cout << "You selected: Milkshake" << endl; break;
        default: cout << "Invalid Choice" << endl;
    }

    return 0;
}
