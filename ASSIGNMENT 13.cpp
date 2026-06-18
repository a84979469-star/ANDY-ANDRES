#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter first value: ";
    cin >> a;

    cout << "Enter second value: ";
    cin >> b;

    cout << "Before swapping: a = " << a << ", b = " << b << endl;

    // Swapping using XOR operator
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    cout << "After swapping: a = " << a << ", b = " << b;

    return 0;
}
