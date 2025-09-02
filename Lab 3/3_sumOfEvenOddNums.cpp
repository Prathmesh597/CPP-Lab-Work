#include<iostream>
using namespace std;

class EvenOddSum{
    int num;
    public:
        void accept(){
            cout << "Enter a number of which want to find sum upto: ";
            cin >> num;
        }
        void calculateSum(){
            int evenSum = 0, oddSum = 0;
            for (int i = 0; i < num; i++){
                if(i % 2 == 0)
                    evenSum = evenSum + i;
                else
                    oddSum = oddSum + i;
            }
            cout << "Sum of Even number in series:  " << evenSum << endl;
            cout << "Sum of Odd number in series:  " << oddSum << endl;
        }
};

int main(){
    EvenOddSum eos;
    eos.accept();
    eos.calculateSum();
    return 0;
}