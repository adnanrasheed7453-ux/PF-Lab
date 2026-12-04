#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int mainChoice, subChoice;
    float num1, num2, result;

    cout << "===== Multi-Mode Calculator =====" << endl;
    cout << "1 -> Arithmetic Operations" << endl;
    cout << "2 -> Power and Scientific Operations" << endl;
    cout << "3 -> Unit Conversion System" << endl;
    cout << "Enter Choice: ";
    cin >> mainChoice;

    switch (mainChoice) {
        case 1:
            cout << "\nArithmetic: 1-Add  2-Subtract  3-Multiply  4-Divide" << endl;
            cout << "Enter Choice: ";
            cin >> subChoice;
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            switch (subChoice) {
                case 1:
                    result = num1 + num2;
                    cout << "Result: " << result << endl;
                    break;
                case 2:
                    result = num1 - num2;
                    cout << "Result: " << result << endl;
                    break;
                case 3:
                    result = num1 * num2;
                    cout << "Result: " << result << endl;
                    break;
                case 4:
                    if (num2 == 0)
                        cout << "Error: Division by zero is not allowed!" << endl;
                    else {
                        result = num1 / num2;
                        cout << "Result: " << result << endl;
                    }
                    break;
                default:
                    cout << "Invalid Choice!" << endl;
            }
            break;

        case 2:
            cout << "\nPower Ops: 1-Square  2-Cube" << endl;
            cout << "Enter Choice: ";
            cin >> subChoice;
            cout << "Enter a number: ";
            cin >> num1;
            switch (subChoice) {
                case 1:
                    result = num1 * num1;
                    cout << "Square: " << result << endl;
                    break;
                case 2:
                    result = num1 * num1 * num1;
                    cout << "Cube: " << result << endl;
                    break;
                default:
                    cout << "Invalid Choice!" << endl;
            }
            break;

        case 3:
            cout << "\nConversions: 1-Celsius to Fahrenheit  2-KM to Meters" << endl;
            cout << "Enter Choice: ";
            cin >> subChoice;
            cout << "Enter value: ";
            cin >> num1;
            switch (subChoice) {
                case 1:
                    result = (num1 * 9.0 / 5.0) + 32;
                    cout << num1 << " C = " << result << " F" << endl;
                    break;
                case 2:
                    result = num1 * 1000;
                    cout << num1 << " KM = " << result << " Meters" << endl;
                    break;
                default:
                    cout << "Invalid Choice!" << endl;
            }
            break;

        default:
            cout << "Invalid Main Choice!" << endl;
    }

    return 0;
}
