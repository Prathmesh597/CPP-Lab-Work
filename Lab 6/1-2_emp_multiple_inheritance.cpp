#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Employee {
protected:
    int Empid, deptid;
    string Ename;
    double basicSalary;

public:
    Employee(int Empid, int deptid, string Ename, double basicSalary) {
        this->Empid = Empid;
        this->deptid = deptid;
        this->Ename = Ename;
        this->basicSalary = basicSalary;
    }

    virtual double computeNetSalary() const = 0;

    virtual void display() const {
        cout << "\nEmployee Id: " << Empid;
        cout << "\nDepartment Id: " << deptid;
        cout << "\nEmployee Name: " << Ename;
        cout << "\nBasic Salary: " << basicSalary;
    }

    virtual ~Employee() {}
};

class Manager : public Employee {
private:
    double perfBonus;

public:
    Manager(int Empid, int deptid, string Ename, double basicSalary, double perfBonus)
        : Employee(Empid, deptid, Ename, basicSalary) {
        this->perfBonus = perfBonus;
    }

    double computeNetSalary() const override {
        return basicSalary + perfBonus;
    }

    void display() const override {
        Employee::display();
        cout << "\nPerformance Bonus: " << perfBonus;
        cout << "\nNet Salary: " << computeNetSalary();
    }
};

class Worker : public Employee {
private:
    int hoursWorked;
    double hourlyRate;

public:
    Worker(int Empid, int deptid, string Ename, double basicSalary, int hoursWorked, double hourlyRate)
        : Employee(Empid, deptid, Ename, basicSalary) {
        this->hoursWorked = hoursWorked;
        this->hourlyRate = hourlyRate;
    }

    double computeNetSalary() const override {
        return basicSalary + (hoursWorked * hourlyRate);
    }

    void display() const override {
        Employee::display();
        cout << "\nHours Worked: " << hoursWorked;
        cout << "\nHourly Rate: " << hourlyRate;
        cout << "\nNet Salary: " << computeNetSalary();
    }
};

int main() {
    vector<Employee*> employees;
    employees.push_back(new Manager(101, 10, "Prathmesh", 50000, 20000));
    employees.push_back(new Worker(102, 20, "Rohit", 20000, 50, 200));

    cout << "Employee Details:\n";
    for (Employee* emp : employees) {
        emp->display();
        cout << "\n-------------------------\n";
    }

    for (Employee* emp : employees) {
        delete emp;
    }

    return 0;
}
