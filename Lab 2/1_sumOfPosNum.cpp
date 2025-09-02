#include<iostream>
using namespace std;


int main(){
    int num, result = 0; 
    do{
        cout << "Enter a number: ";
        cin >> num;

        if(num > 0)
            result = result + num;

    }while(num > 0);
    cout << "Sum of all postitive numbers is: " << result << endl;
    return 0;
}