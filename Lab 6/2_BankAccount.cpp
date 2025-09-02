#include<iostream>
#include<string>
#include<vector>
using namespace std;

class BankAccount{
    private:
        static int accNoNext;
        int accNo;
        string custName;
        double balance;
    public:
        /*BankAccount(){
            accNo = 0;
            custName = "Default Name";
            balance = 0.0;
        }*/
        BankAccount(string custName, double balance){
            this-> accNo = accNoNext++;
            this-> custName = custName;
            this->  balance = balance;
        }
        void accept(){
            cout << "\n Enter Account Number: "; cin >> accNo;
            cout << "\n Enter Customer Name: "; cin >> custName;
            cout << "\n Enter Balance: "; cin >> balance; 
        }
        void withdraw(double amt){
            if(amt > 0 && amt <= balance){
                balance = balance - amt;
                cout << "\nWithdraw from  to the account..." << amt;

            }else
                cout << "\nInsufficeint Balance Amount...!";
        }
        void deposit(double amt){
            if(amt > 0){
                balance = balance + amt;
                cout << "\nDeposited to the account: " << amt;
            }else
                cout << "\nInvalid Ammount.....!";
        }
        //setter
        void setaccNo(int accNo){ this-> accNo = accNo; }
        void setcustName(string custName){ this-> custName = custName; }
        void setbalance(double balance){ this-> balance = balance;}

        //getter
        int getaccNo(){return accNo;}
        string getcustName(){return custName;}
        double getbalance(){return balance;}

};

int BankAccount::accNoNext = 1000;

int main(){
    vector<BankAccount> bank;
    string name; double bal, amt;
    int acc;
    int ch;
    bool found;
    do{
        cout << "\n ---------- Bank Menu ---------- ";
        cout << "\n 1. Open Account";
        cout << "\n 2. Withdraw from account";
        cout << "\n 3. Deposit into account";
        cout << "\n 4. Display all accounts";
        cout << "\n 5. Exit";

        cout << "\nEnter your choice: ";
        cin>>ch;
        switch(ch){
            case 1:
                cout << "\nEnter Customer Name: ";
                cin >> name;
                cout << "\nEnter Opening balance: ";
                cin >> bal;
                bank.push_back(BankAccount(name,bal));
                cout << "\n Account created...";
                break;

            case 2: 
                cout << "\nEnter Account Number: ";
                cin >> acc;
                cout << "\n Enter Amount want to withdraw from account: ";
                cin >> amt;

                found = false;
                for(auto &a:bank){
                    if(a.getaccNo() == acc){
                        a.withdraw(amt);
                        found = true;
                        break;
                    }
                }
                if(!found) cout << "\n Invalid account Number!!";
                break;

            case 3:
                cout << "\nEnter Account Number: ";
                cin >> acc;
                cout << "\n Enter Amount want to Deposit to the account: ";
                cin >> amt;

                found = false;
                for(auto &a:bank){
                    if(a.getaccNo() == acc){
                        a.deposit(amt);
                        found = true;
                        break;
                    }
                }
                if(!found) cout << "\n Invalid Account Number...!!"; 
                break;

            case 4: 
                for(auto &a: bank){
                    cout << "\n Account No: " <<a.getaccNo();
                    cout << "\n Name: " <<a.getcustName();
                    cout << "\n Balance: " <<a.getbalance();
                }
                break;
            case 5:
                cout << "\n Exiting from program......" << endl;
                break;

            default:
                cout << "\nInvalid Input!!.." << endl;       
                break;
        }
    }while(ch != 5);

    return 0;

}