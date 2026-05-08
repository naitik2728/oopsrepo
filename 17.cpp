// NAITIK 241477
#include<iostream>
using namespace std;

class Bank
{
    string name;
    float balance;

public:
    void input()
    {
        cout<<"Enter Name: ";
        cin>>name;

        cout<<"Enter Balance: ";
        cin>>balance;
    }

    void deposit()
    {
        float amt;
        cout<<"Enter Deposit Amount: ";
        cin>>amt;

        balance=balance+amt;
    }

    void display()
    {
        cout<<"\nName = "<<name<<endl;
        cout<<"Balance = "<<balance<<endl;
    }
};

int main()
{
    Bank b;
    b.input();
    b.deposit();
    b.display();
   return 0;
}
