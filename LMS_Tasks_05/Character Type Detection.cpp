#include<iostream>
using namespace std;

int main() {
    char ch;

    cout << "Enter a character: ";
    cin >> ch;

    switch (ch) {
        case 'A': case 'a':
        case 'E': case 'e':
        case 'I': case 'i':
        case 'O': case 'o':
        case 'U': case 'u':
            cout << "Vowel" << endl;
            break;
        default:
            if ((ch >= 'B' && ch <= 'Z') || (ch >= 'b' && ch <= 'z')) {
                cout << "Consonant" << endl;
            } else {
                cout << "Invalid Character" << endl;
            }
    }

    return 0;
}
