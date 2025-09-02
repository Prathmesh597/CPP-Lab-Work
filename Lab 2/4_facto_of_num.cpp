#include<iostream>
using namespace std;

int factOfNum(int num){
    int facto = 1;
    if(num < 0){
        cout << "Do not enter negative number: ";
        exit(1);
    }
    for (int i = 1;  i <= num; i++){
        facto = facto * i;
    }
    return facto;
}
int main(){
    int num;
    cout << "Enter a Number for which want to find factorial: ";
    cin >> num;
    int facto  = factOfNum(num);
    cout << "Factorial of " << num << " is : " << facto;
    return 0;
}