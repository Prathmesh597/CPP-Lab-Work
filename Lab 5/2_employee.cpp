#include<iostream>

using namespace std;

class Date{
    protected: 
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
            cout <<"Date: "<<  day << " - " << month << " - " << year << endl;
            cout << "------------------- Date Class End -------------------";
        }
};

class Employee: public Date{
    private: 
        int empid;
        string name;
    public:
        Employee(){
            empid = 100;
            name = "ANCKS";
            cout << "-------Employee Default constructor-------\n";

        }
        Employee(int day,int month,int year,int empid, string name):Date(day,month,year){
            this -> empid = empid;
            this -> name = name;
            cout << "-------Employee Parameterised constructor-------\n";

        }
        void accept(){
            cout << "Enter Employee ID: ";
            cin >> empid;
            cout << "\nEnter Employee Name: ";
            cin >> name;
        }
        void display(){
            cout << "\nEmployee ID: " << empid << endl;
            cout << "\nEmployee Name: " << name << endl;
            cout <<"Date: "<<  day << " - " << month << " - " << year << endl;
        }
};

int main(){ 
    Employee E1(12,8,2004,1001, "andBD");
    E1.display();
    Employee E2, E3;
    E2.display();
    E3.accept();
    E3.display();
}