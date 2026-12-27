
#include <iostream>
using namespace std;

int main() {
    int number;
    int firstDigit, secondDigit;
    int sum, reverse;

    cout << "Enter a two-digit number: ";
    cin >> number;

    firstDigit = number / 10;
    secondDigit = number % 10;

    sum = firstDigit + secondDigit;
    reverse = secondDigit * 10 + firstDigit;

    cout << "Sum = " << sum << endl;
    cout << "Reverse = " << reverse << endl;

    return 0;
}
