#include<iostream>
using namespace std;

int main(){
    int num1, num2, temp;
    cout<<"Enter any two numbers you want to swap: ";
    cin>>num1>>num2;
    cout<<"\nNumbers Before swapping: "<<num1<<" "<<num2<<endl;

    temp = num1;
    num1 = num2;
    num2 = temp;
    cout<<"Numbers After swapping: "<<num1<<" "<<num2<<endl;
    return 0;
}