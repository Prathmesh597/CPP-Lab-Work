#include<iostream>
#include<string>
using namespace std;

class Employee{
    private: 
        int empID;
        string Name; 
        double  Basic_Salary, HRA, PF, PT, Net_Salary, Gross_Salary, Medical;
        static int nextEmpID;

        void calculate() {
        HRA = 0.5 * Basic_Salary;
        PF = 0.12 * Basic_Salary;
        PT = 200.0;
        Gross_Salary = Basic_Salary + HRA + Medical;
        Net_Salary = Gross_Salary - (PF + PT); 
    }

    public:
        Employee(){
            empID = nextEmpID ++;
            Basic_Salary = 0.0;
            HRA = 0.0;
            PF = 0.0;
            PT = 0.0;
            Net_Salary = 0.0;
            Gross_Salary = 0.0;
            Medical = 1000.0;
        }

        Employee(string name, double salary){
            empID = nextEmpID++;
            Name = name;
            Basic_Salary = salary;
            Medical = 1000.0;
            
            calculate();
        }

        void accept(){
            cout << "Enter Employee Name: ";
            cin.ignore();
            getline(cin, Name);

            cout << "Enter basic salary of employee: ";
            cin >> Basic_Salary;

            calculate();
        }
        void display(){
            cout << "\n ----------- Employee Payment Roll App ----------- " << endl;
            cout << "Employee ID: " << empID << endl;
            cout << "Employee Name: " << Name << endl;
            cout << "Basic Salary: " << Basic_Salary << endl;
            cout << "HRA: " << HRA << endl;
            cout << "Medical: " << Medical << endl;
            cout << "PF: " << PF << endl;
            cout << "PT: " << PT << endl;
            cout << "Gross Salary: " << Gross_Salary << endl;
            cout << "Net Salary: " << Net_Salary << endl;   
        
        }      
};
int Employee::nextEmpID = 1;

int main(){
    Employee E1;
    E1.accept();
    E1.display();

    Employee E2("XYZW", 450000);
    E2.display();

    return 0;
}