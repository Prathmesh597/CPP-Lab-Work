    #include<iostream>
    using namespace std;

    int maxOfThree(int x, int y, int z){
        if (x >= y && x >= z)
            return x;
        else if (y >= x && y >= z)
            return y;
        else
            return z;
    }
    int main(){
        int num1, num2, num3;
        cout << "Enter any three integer numbers want to find maximum: ";
        cin >> num1 >> num2 >> num3;
        int maximum = maxOfThree(num1, num2, num3);
        cout << "The maximum number is: " << maximum << endl;
        return 0;

    }