#include<iostream>
#include<string>
using namespace std;

class Employee{
    protected: 
        int EmpID, deptId;
        string EmpName;
        double basicSalary;
    
    public:
        Employee(int id, string name, int dept, double salary){
            this -> EmpID = id;
            this -> EmpName = name;
            this ->  deptId = dept;
            this -> basicSalary = salary;
        }
        virtual double computeNetSalary(){
            return 0;
        }
        virtual void display(){
            cout << "\n Employee Id: " << EmpID;
            cout << "\n Employee Name: " << EmpName;
            cout << "\n Department Id: " << deptId;
            cout << "\n Basic Salry: " << basicSalary;
        }
};

class Manager: public Employee{
    protected:
        double perfBonus;
    public:
        Manager(int id, string name, int dept, double salary, double bonus): Employee(id, name, dept, salary){
            this -> perfBonus = bonus;
        }
        double computeNetSalary(){
            return basicSalary + perfBonus;
        }
        void display(){
            cout << "\n ----------- Manager Details -----------" << endl;
            Employee::display();
            cout << "\n Perfomance Bonus: " << perfBonus;
            cout << "\n Net Salary : " << computeNetSalary();
            cout << "\n ----------- --------------- -----------" << endl;
        }
};

class Worker: public Employee{
    protected:
        int hoursWorked; 
        double hourlyRate;
    
    public:
        Worker(int id, string name, int dept, double salary, int hours, double rate): Employee(id, name, dept, salary) {
            this -> hourlyRate = rate;
            this -> hoursWorked = hours;
        }

        double computeNetSalary(){
            return basicSalary + (hoursWorked * hourlyRate);
        }

        double getHourlyRate(){
            return hourlyRate;
        }
        void display(){
            cout << "\n ----------- Worker Details -----------" << endl;
            Employee::display();
            cout << "\n Hours Worked: " << hoursWorked;
            cout << "\n Hourly Worked: " << hourlyRate;
            cout << "\n Net Basic Salary: " << computeNetSalary();
            cout << "\n ----------- --------------- -----------" << endl;
        }
};


int main(){
    int ch;
    Employee* emp1[100];
    int empcount = 0;
    int id, deptid, hoursWorked;
    string name;
    double salary, bonus, hourlyrate;
    do{
        cout << "\n ----------- Employee Menu -----------" << endl;
        cout << "\n1. Hire Manager\n2. Hire Worker\n3. Display All\n4. Exit\nEnter choice: ";
        cin >> ch;

        switch(ch){
            case 1:
                
                cout << "\nEnter Employee Id: "; cin >> id;
                cout << "\nEnter Department Id: "; cin >> deptid;
                cout << "\nEnter Employee Name: "; cin >> name;
                cout << "\nEnter Bsic Salary: "; cin >> salary;
                cout << "\nEnter Performance Bonus: "; cin >> bonus;
                emp1[empcount] = new Manager(id, name, deptid, salary, bonus);
                empcount++;
                break;

            case 2:
                cout << "\nEnter Employee Id: "; cin >> id;
                cout << "\nEnter Department Id: "; cin >> deptid;
                cout << "\nEnter Employee Name: "; cin >> name;
                cout << "\nEnter Bsic Salary: "; cin >> salary;
                cout << "\nEnter How Many Hours Worked: "; cin >> hoursWorked;
                cout << "\nEnter How Many Hourly Rate: "; cin >> hourlyrate;
                emp1[empcount] = new Worker(id, name, deptid, salary, hoursWorked, hourlyrate);
                empcount++;
                break;

            case 3:
                for(int i = 0; i < empcount; i++){
                    emp1[i]->display();
                }
                break;
            
            case 4:
                cout << "\n Exiting........"<< endl;
                exit(0);
            default:
                cout << "Invalid choice !!!"; 
        }
    }while(ch != 4);  
}