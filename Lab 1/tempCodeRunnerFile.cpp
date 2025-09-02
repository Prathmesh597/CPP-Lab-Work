#include<iostream>
using namespace std;

bool is_prime(int x){
    if(x == 2) return true;
    for(int i = 2; i <= x/2; i++){
        if(x%i== 0){
            return false;
        }
    }
    return true;
}
int main(){
    int start, end, count = 0;
    bool check ;
    cout<<"Enter the start and end number you want to find prime number in between: ";
    cin>>start>>end;


    for(int i = start; i <= end; i++){
        check=is_prime(i);
        if(check==true){
            cout<<i<<" ";
        }
    }
}
