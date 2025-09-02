#include<iostream>
using namespace std;

int powerOf(int base, int expo){
    int result = 1;
    for(int i = 0; i < expo; i++){
        result = result * base;
    }
    return result;
}
int main(){
    int n, x;

    cout << "Enter base number: ";
    cin >> n;
    cout << "Enter exponent number: ";
    cin >> x;
    int result = powerOf(n,x);
    cout << n << "^" << x << " = " << result << endl;
    return 0;

}