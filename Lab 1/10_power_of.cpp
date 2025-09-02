#include <iostream>
using namespace std;
int main() {
    int m, n, p = 1;
    cout << "Enter base (m): ";
    cin >> m;
    cout << "Enter exponent (n): ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        p *= m;
    }
    cout << m << "^" << n << " = " << p;
    return 0;
}
