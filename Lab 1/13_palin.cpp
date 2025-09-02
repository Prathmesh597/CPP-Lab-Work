#include <iostream>
using namespace std;
int main() {
    int n, rev = 0, rem, temp;
    cout << "Enter a number: ";
    cin >> n;
    temp = n;
    while (temp > 0) {
        rem = temp % 10;
        rev = rev * 10 + rem;
        temp /= 10;
    }
    if (n == rev)
        cout << "Palindrome number";
    else
        cout << "Not a palindrome number";
    return 0;
}
