#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int binaryToDecimal(string binary) {
    int decimal = 0;
    int power = 0;

    for (int i = binary.length() - 1; i >= 0; i--) {
        if (binary[i] == '1') {
            decimal += pow(2, power);
        }
        power++;
    }

    return decimal;
}

int main() {
    string binary;
    int choice;

    cout << "Enter binary number: ";
    cin >> binary;

    int decimal = binaryToDecimal(binary);

    cout << "\nBinary Conversion Calculator\n";
    cout << "1. Binary to Decimal\n";
    cout << "2. Binary to Hexadecimal\n";
    cout << "3. Binary to Octal\n";
    cout << "Choose option: ";
    cin >> choice;

    switch(choice) {
        case 1:
            cout << "Decimal: " << decimal;
            break;

        case 2:
            cout << "Hexadecimal: " << hex << decimal;
            break;

        case 3:
            cout << "Octal: " << oct << decimal;
            break;

        default:
            cout << "Invalid choice";
    }

    return 0;
}
