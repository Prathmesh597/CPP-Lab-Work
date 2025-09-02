#include<iostream>
using namespace std;

void nextChar(char alphabate, int number){
    cout << "Next n characters are: ";
    for(int i = 1; i <= number; i++){
        cout << static_cast<char>(alphabate + i) << " ";
    }    
    cout << endl;
}
int main(){
    int num;
    char ch;
    cout << "Enter a single character: ";
    cin >> ch;
    cout << "Enter the number: ";
    cin >> num;

    nextChar(ch, num);
    return 0;
}