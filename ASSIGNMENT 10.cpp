#include <iostream>
using namespace std;

int main() {
    int num1, num2, larger;

    cout << "Enter first integer: ";
    cin >> num1;

    cout << "Enter second integer: ";
    cin >> num2;

    larger = (num1 > num2) ? num1 : num2;

    cout << "Larger number is: " << larger;

    return 0;
}
