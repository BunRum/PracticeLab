#include <iostream>
using namespace std;

int main() {
    int fourDigitNumber;
    cout << "Enter a four-digit number: ";
    cin >> fourDigitNumber;

    int reversedNumber;

    int digit1 = fourDigitNumber % 10;           // Extract the last digit
    int digit2 = (fourDigitNumber / 10) % 10;    // Extract the third digit
    int digit3 = (fourDigitNumber / 100) % 10;   // Extract the second digit
    int digit4 = (fourDigitNumber / 1000) % 10; // Extract the first digit

    reversedNumber = digit1 * 1000 + digit2 * 100 + digit3 * 10 + digit4;

    cout << "Reversed number: " << reversedNumber << endl;

    return 0;
}