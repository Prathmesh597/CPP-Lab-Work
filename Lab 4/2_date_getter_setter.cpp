#include<iostream>
using namespace std;

class DateClass{
    private:
        int Day, Month, Year;
    public:
        DateClass(){
            Day = 10;
            Month = 6;
            Year = 2000;
            cout << "\n-----------------Default Conctructor-----------------" << endl;
        }

        DateClass(int d, int m, int y){
            this -> Day = d;
            this -> Month = m;
            this -> Year = y;
            cout << "\n-----------------Parameterised Conctructor-----------------" << endl;
        }

        //Setter
        void setDay(int Day){
            Day = Day;
        }
        void setMonth(int Month){
            Month = Month;
        }
        void setYear(int Year){
            Year = Year;
        }
        //Getter
        int getDay(){
            return Day;
        }
        int getMonth(){
            return Month;
        }
        int getYear(){
            return Year;
        }
        void display(){
            cout << "\nDay : " << Day;
            cout << "\nMonth : " << Month;
            cout << "\nYear : " << Year;
        }
};

int main(){
    DateClass d1;
    d1.display();

    DateClass d2(10,5,1998);
    d2.display();

    DateClass d3;
    d3.setYear(1800);
    d3.display();

}