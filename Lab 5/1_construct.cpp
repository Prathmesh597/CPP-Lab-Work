#include<iostream>
using namespace std;

class Date{
    private: 
        int day, month, year;
    public:
        Date(){
            cout << "-------Default constructor-------\n";
            day = 10;
            month = 06;
            year = 2000;  
        }
        Date(int day, int month, int year){
            cout << "-------Parameterised constructor-------\n";
            this -> day = day;
            this -> month = month;
            this -> year = year;
        }
        void display(){
            cout << "\nDay: " << day << "\nMonth: " << month << "\nYear: " << year;
        }
};
int main(){
    Date d1;
    d1.display();
    Date d2(14, 8, 1999);
    d2.display();
    return 0;
}