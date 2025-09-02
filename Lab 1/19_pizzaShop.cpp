#include<iostream>
using namespace std;

int main(){
    int ch, qty;
    float total = 0;

    do{
        cout << "\n----------Pizza Shop Menu----------\n";
        cout << "1. Paneer Pizza - Rs. 100\n";
        cout << "2. Chicken Pizza - Rs. 300\n";
        cout << "3. Macroni Pizza - Rs. 400\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> ch;

        switch(ch){
            case 1: 
                cout << "Enter Quantity: ";
                cin >> qty;
                total = total + 100 * qty;
                cout << qty << "Paneer Pizza added!";
                break;
            case 2:
                cout << "Enter Quantity: ";
                cin >> qty;
                total = total + 300 * qty;
                cout << qty << "Chicken Pizza added!";
                break;
            case 3:
                cout << "Enter Quantity: ";
                cin >> qty;
                total = total + 300 * qty;
                cout << qty << "Macroni Pizza added!";
                break;
            case 4:
                cout << "\nThank you for visiting!\n";
                break;
            default:
                cout << "Invalid choice! \n"; 
        }
    }while(ch != 4);
    cout << "Total Bill Amount is: Rs. " << total <<endl;
    return 0;
}   