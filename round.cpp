/*
    This program rounds a decimal number to the nearest integer.
*/

#include <iostream>
using namespace std;
int main() {
    double decimalNumber;
    cout << "Enter a decimal number: ";
    cin >> decimalNumber;

    // Round the number to the nearest integer
    int roundedNumber = decimalNumber > 0 ? static_cast<int>(decimalNumber + 0.5) : static_cast<int>(decimalNumber - 0.5);

    cout << "Rounded number: " << roundedNumber << endl;

    return 0;
}