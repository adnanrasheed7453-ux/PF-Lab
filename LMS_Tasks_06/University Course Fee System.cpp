#include <iostream>
using namespace std;

int main() {
    int faculty, program;
    float marks, semesterFee, discount = 0, finalFee;

    cout << "===== University Course Fee System =====" << endl;
    cout << "Faculties: 1-Computer Science  2-Business Administration  3-Engineering" << endl;
    cout << "Enter Faculty: ";
    cin >> faculty;

    switch (faculty) {
        case 1:
            cout << "Programs: 1-BSCS  2-BSIT" << endl;
            cout << "Enter Program: ";
            cin >> program;
            switch (program) {
                case 1: semesterFee = 45000; break;
                case 2: semesterFee = 40000; break;
                default: cout << "Invalid Program!" << endl; return 1;
            }
            break;
        case 2:
            cout << "Programs: 1-BBA  2-MBA" << endl;
            cout << "Enter Program: ";
            cin >> program;
            switch (program) {
                case 1: semesterFee = 35000; break;
                case 2: semesterFee = 50000; break;
                default: cout << "Invalid Program!" << endl; return 1;
            }
            break;
        case 3:
            cout << "Programs: 1-Civil Engineering  2-Electrical Engineering" << endl;
            cout << "Enter Program: ";
            cin >> program;
            switch (program) {
                case 1: semesterFee = 55000; break;
                case 2: semesterFee = 60000; break;
                default: cout << "Invalid Program!" << endl; return 1;
            }
            break;
        default:
            cout << "Invalid Faculty!" << endl;
            return 1;
    }

    cout << "Enter Student Marks (out of 100): ";
    cin >> marks;

    if (marks >= 85)
        discount = semesterFee * 0.20;
    else if (marks >= 70)
        discount = semesterFee * 0.10;

    finalFee = semesterFee - discount;

    cout << "\n===== Fee Summary =====" << endl;
    cout << "Semester Fee:  Rs. " << semesterFee << endl;
    cout << "Discount:      Rs. " << discount << endl;
    cout << "Final Fee:     Rs. " << finalFee << endl;

    return 0;
}
