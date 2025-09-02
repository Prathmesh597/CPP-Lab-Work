#include <iostream>
using namespace std;
int main() {
    char ch;
    cout << "Enter a lowercase character: ";
    cin >> ch;
    if (ch >= 'a' && ch <= 'z') {
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
            cout << ch << " is a vowel.";
        else
            cout << ch << " is a consonant.";
    } else {
        cout << "Invalid input!";
    }
    return 0;
}

