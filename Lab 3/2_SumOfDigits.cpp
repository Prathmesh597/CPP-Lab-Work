#include<iostream>
using namespace std;

class DigitsSum{
    int num, digits, sum = 0;
    public:
        void accept(){
            cout << "Enter a positive integer number of which want to find sum of digits: ";
            cin >> num;
        }
        void calculate(){
            while(num > 0){
                digits = num % 10;
                sum = sum + digits;
                num = num / 10;    
            }
            cout << "Sum of Digits of number is : " << sum << endl;
        }
};
int main(){
    DigitsSum ds;
    ds.accept();
    ds.calculate();
    return 0;
}