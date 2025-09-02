#include<iostream>
using namespace std;

int main(){
    int num, orgnum, remainder, result = 0;
    
    cout << "Enter a number to check for Armstrong: ";
    cin >> num;

    orgnum = num;

    while(num > 0){
        remainder = num%10;
        result = result + remainder * remainder * remainder;
        num = num/10;
    }
    if(result == orgnum)
        cout << orgnum <<" is an Armstrong number." << endl;
    else
        cout << orgnum <<" is not an Armstrong number." << endl;
    return 0;
}