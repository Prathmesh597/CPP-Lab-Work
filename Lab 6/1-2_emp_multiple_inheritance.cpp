#include<iostream>
#include<string>
#include<vector>
using namespace std;

class Employee{
    protected:
        int Empid, deptid;
        string Ename;
        double basicSalary;

    public:
        Employee(int Empid, int deptid, string Ename, double basicSalary){
            this-> Empid = Empid;
            this-> deptid = deptid;
            this-> Ename = Ename;
            this-> basicSalary = basicSalary;
        }
        virtual double computeNetSalary() const = 0;  

        virtual void display() const{
            cout << "\nEmployee Id: " << Empid;
            cout << "\n Department Id: " << deptid;
            cout << "\n Enployee Name: " << Ename;
            cout << "\n Basic Salary: " << basicSalary;
        };       

};

class Manager: public Employee{
    private:
        double perfBonus;
    public:
        Manager(int Empid, int deptid, string Ename, double basicSalary, double perfoBonus):Employee(Empid, deptid, Ename, basicSalary){
        }
};

class Worker: public Employee{
    private:
        int hoursWorked;
        double hourlyRate;

    public:
        Worker(int Empid, int deptid, string Ename, double basicSalary, int hoursWorked, double hourlyRate):Employee(Empid, deptid, Ename, basicSalary){
        }

};

int main(){

}