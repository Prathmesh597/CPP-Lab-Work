#include<iostream>
using namespace std;

class Prime {
public:
    int num;

    void accept() {
        cout << "Enter a number you want to check series upto for prime number: ";
        cin >> num;
    }

    bool checkPrime(int num) {
        if (num <= 1)
            return false;

        for (int i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                return false;
            }
        }
        return true;
    }

    void display() {
        cout << "Prime numbers up to " << num << " are: ";
        for (int i = 2; i <= num; i++) {
            if (checkPrime(i))
                cout << i << " ";
        }
    }
};

int main() {
    Prime obj;
    obj.accept();
    obj.display();
    return 0;
}
