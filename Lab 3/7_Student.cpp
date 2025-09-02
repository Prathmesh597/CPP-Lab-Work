#include<iostream>
#include<vector>
using namespace std;

class Student{
    private: 
        static int Nextroll;
        int rollNo, mark1, mark2, mark3; // mark out of 100;
    public:

        Student(){
            rollNo = Nextroll++;
        }

        void acceptInfo(){
            cout << "Enter Marks of Three Subjects(out of 100): " ;
            cout << "Mark1: "; cin >> mark1;
            cout << "Mark2: "; cin >> mark2;
            cout << "Mark3: "; cin >> mark3;
        }

        void display(){
                int total = mark1 + mark2 + mark3;
            float percentage = (float)total / 3;

            cout << "\nRoll no: " << rollNo ;
            cout << "\nTotal: " << total ;
            cout << "\nPercentage: " << percentage ;

            if(percentage >= 75) cout << "\n You Got Grade 'A'";
            else if(percentage >= 60) cout << "\n You Got Grade 'B'";
            else if(percentage >= 40) cout << "\n You Got Grade 'C'";
            else cout << "\n You Are FAILED!!";
            cout << "-------------------------------------------------------" <<endl;
            
        }
};
int Student::Nextroll = 1;

int main(){
    vector<Student> student;
    char ch;
    cout << "\n ------------------------------Student Information-------------------------------" << endl;
    do{
        Student sd;
        sd.acceptInfo();
        student.push_back(sd);

        cout << "\n Do you want to add new Student ?(y/Y)";
        cin >> ch; 

    }while(ch == 'y' || ch == 'Y');
    for(int i = 0; i < student.size(); ++i){
        student[i].display();
    }
    return 0;
}