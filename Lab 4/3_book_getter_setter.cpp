#include<iostream>
using namespace std;

class Book{
    private:
        string Bname, Author;
        static int BidNext;
        int Bid;
        float Price;

    public:
        Book(){
            Bid = BidNext++;
            Bname = "Default Name";
            Author = "Default Author";
            Price = 400.11;
            cout << "\n -----------------------------Default-----------------------------" << endl;
        }
        Book(int Bid, string Bname, string Author, float Price){
            this -> Bid = Bid;
            this -> Bname = Bname;
            this -> Author = Author;
            this -> Price = Price;
            cout << "\n -----------------------------Parameterised-----------------------------" << endl;
        }

        //setter
        void setId(int Bid){
            this-> Bid = Bid;
        }
        void setName(string Bname){
            this-> Bname = Bname;
        }
        void setAuthor(string Author){
            this-> Author = Author;
        }
        void setPrice(float Price){
            this-> Price = Price;
        }
        //getter
        int getBid(){
            return Bid;
        }
        string getBname(){
            return Bname;
        }
        string getAuthor(){
            return Author;
        }
        float getPrice(){
            return Price;
        }
        void display(){
            cout << "\n Book Id: " << Bid;
            cout << "\n Book Name: " << Bname;
            cout << "\n Author Name: " << Author;
            cout << "\n Book Price: " << Price;
        }
       

};
int Book::BidNext = 100;

int main(){
    Book b1;
    b1.display();

    Book b2;
    b2.setAuthor("SHDHUUE");
    b2.display();

    Book b3(103, "QWERTY", "PQRS", 4522.14);
    b3.display();
    return 0;
}