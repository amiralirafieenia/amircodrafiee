
#include <iostream>
using namespace std;

int main() {
    const double INSURANCE = 0.05;
    const double TAX = 0.03;

    double salary, insurance, tax, netSalary;

    cout << "Enter gross salary: ";
    cin >> salary;

    insurance = salary * INSURANCE;
    tax = salary * TAX;

    netSalary = salary - insurance - tax;

    cout << "Insurance = " << insurance << endl;
    cout << "Tax = " << tax << endl;
    cout << "Net Salary = " << netSalary << endl;

    return 0;
}
