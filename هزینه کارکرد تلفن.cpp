#include <iostream>
using namespace std;

int main() {
    const double TAX = 0.06;
    double cost, tax, total;

    cout << "Enter phone cost: ";
    cin >> cost;

    tax = cost * TAX;
    total = cost + tax;

    cout << "Tax = " << tax << endl;
    cout << "Total cost = " << total << endl;

    return 0;
}