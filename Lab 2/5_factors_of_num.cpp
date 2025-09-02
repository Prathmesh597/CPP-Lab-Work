#include<iostream>
using namespace std;

void factorsOfNum(int n){
    cout << "Factors of "<< n << " are: ";
    for(int i = 1; i <= n; i++){
        if(n%i == 0){
            cout << i << " ";
        }
    }
      cout << endl;
}
int main(){
    int num;
    cout << "Enter a number for which you want to find factors: ";
    cin >> num;
    factorsOfNum(num);
    return 0;
}