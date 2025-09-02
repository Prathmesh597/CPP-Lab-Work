#include<iostream>
using namespace std;

int FindGCD(int n1, int n2){
    int gcd = 1;
    for(int i = 1; i <= n1 && i <= n2; i++){
        if (n1%i == 0 && n2%i == 0){
            gcd = i;
        }
    }
    return gcd;
}
int main(){
    int num1, num2;
    cout << "Enter any two integer positive numbers of which want to find GCD: ";
    cin >> num1 >> num2;
    int GCD = FindGCD(num1, num2);
    cout << "GCD of " << num1 << " and " << num2 << " is :" << GCD <<endl; 
    
}