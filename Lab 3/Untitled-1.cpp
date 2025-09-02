#include<iostream>
#include<vector>
using namespace std;

class SeachArray{
    private:
        vector<int>varray;
        int noe, value, search;
        bool found = false;
    public:
        void accept(){
            cout << "\nHow many numbers you want to enter: ";
            cin >> noe;

            for(int i = 0; i < noe; i++){
                cout << "\nInsert elements into Vector array " << i+1 << ": ";
                cin >> value;
                varray.push_back(value);
            }
        }
        void Search(){
            cout << "\nEnter a number you want to search: ";
            cin >> search;
            found = false;

            for(int i = 0; i < noe; i++){
                if(varray[i] == search){ 
                    found = true;
                    break;
                }
            }
        }

        void display(){
            cout << "All elements in vector array are: ";
            for(int i = 0; i < noe; i++){
                cout << varray[i] << " ";
            }
            cout << "\n";

            if(found){
                cout << "Number " << search << " is present in vector array" << endl;
            }
            else
                cout << "Number " << search << " is not present in vector array" << endl;
        }

};


int main(){
    SeachArray sa;
    sa.accept();
    sa.Search();
    sa.display();
    return 0;
}