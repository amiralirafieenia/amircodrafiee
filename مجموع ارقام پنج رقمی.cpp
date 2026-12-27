
#include <iostream>
using namespace std;

int main() {
    int number;
    int a, b, c, d, e;
    int sum;

    cout << "Enter a five-digit number: ";
    cin >> number;

    a = number / 10000;
    b = (number / 1000) % 10;
    c = (number / 100) % 10;
    d = (number / 10) % 10;
    e = number % 10;

    sum = a + b + c + d + e;

    cout << "Sum = " << sum;

    return 0;
}
