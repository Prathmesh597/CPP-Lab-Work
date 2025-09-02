#include<iostream>
#include<string>
using namespace std;

class Person{
    private:
        string name, city;
        int age;
    public:
        Person(){
            name = "Default Name";
            age = 0;
            city = "Default City";
            cout << "\n ------------ Default Constructor -----------" << endl;

        }
        Person(string name, int age, string city){
            this -> name = name;
            this -> age = age;
            this -> city = city;
            cout << "\n ------------ Parameterised Constructor -----------" << endl;
        }

        //setter
        void setName(string nm){
            name = nm;
        }
        void setAge(int ag){
            age = ag;
        }
        void setCity(string ct){
            city = ct;
        }

        //getter
        string getName(){
            return name;
        }
        int getAge(){
            return age;
        }
        string getCity(){
            return city;
        }

        void display(){
            cout << "\n Name: " << name;
            cout << "\n Age: " << age;
            cout << "\n City: " << city;
        }
};

int main(){
     Person p1;
     p1.setAge(12);
     p1.display();

    Person p2("NFHFHH", 24, "Pune");
    p2.display();

    return 0;
}