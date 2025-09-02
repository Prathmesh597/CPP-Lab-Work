#include <iostream>
using namespace std;

int main() {
    double salary, tax = 0;

    cout << "Enter annual basic salary: ";
    cin >> salary;

    if (salary < 150000) {
        tax = 0;
    } 
    else if (salary >= 150000 && salary <= 300000) {
        tax = 0.20 * salary;
    } 
    else
        tax = 0.30 * salary;
    cout << "Income Tax = " << tax << endl;
    return 0;
}
