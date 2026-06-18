#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "Enter a number: ";
    cin >> number;

    if (number % 2 != 0 && number % 3 == 0) {
        cout << "Number is odd and divisible by 3";
    } else {
        cout << "Number is not odd and divisible by 3";
    }

    return 0;
}
