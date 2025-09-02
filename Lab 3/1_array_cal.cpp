#include<iostream>
using namespace std;

class ArrayOperations{

    int arr[100];
    int num;

    public:
        void SumOfArrayNum(){
            int sum = 0;
            for(int i = 0; i < num; i++){
                sum = sum + arr[i];
            }
            cout << "Sum of Array elements is: " << sum << " " << endl;
        }
        void MinMaxOfArrayNum(){
            int min = arr[0];
            int max = arr[0];

            for(int i = 0; i < num; i++){
                if(arr[i] > max)
                    max = arr[i];
                if(arr[i] < min)
                    min = arr[i];
            }
            cout << "Maximum Number In Array is: " << max << endl;
            cout << "Minimum Number In Array is: " << min << endl;
        }
        void AvgOfArrayNum(){
            int sum = 0;
            for(int i = 1; i < num; i++){
                sum = sum + arr[i];
            }
            float avg = (float)sum / num;
            cout << "Average of array elements: " << avg << endl; 
        }
        void accept(){
            cout << "Enter number of elements you want to store into array: ";
            cin >> num;
            
            for(int i = 0; i < num; i++){
                cout << "Enter Elements into array-- " <<" " << i+1 <<": ";
                cin >> arr[i];
            } 
        }
};
 
int main(){
    ArrayOperations obj;
    int ch;
    obj.accept();

    do{
        cout << "------- Array Operations Menu -------" << endl; 
        cout << "\n 1. Sum of Array Elements " << endl;
        cout << "\n 2. Maximum and Minimum of Array Elements " << endl;
        cout << "\n 3. Average of Array Elements " << endl;
        cout << "\n 4. Press '4' to Exit " << endl;
    
        cout << "Enter you choice : " ;
        cin >> ch;


        switch(ch){
            case 1: 
                obj.SumOfArrayNum();
                break;

            case 2:
                obj.MinMaxOfArrayNum();
                break;

            case 3:
                obj.AvgOfArrayNum();
                break;
            case 4:
                cout << "Exiting from Menu....."  << endl;
                break;
            default:
                cout << "Invalid Choice !!!!" << endl;
        }
    }while(ch != 4);
    return 0;
}