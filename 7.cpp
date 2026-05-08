// NAITIK 241477
#include<iostream>
using namespace std;

class Number
{
    int x;

public:
    Number(int a=0)
    {
        x=a;
    }

    // + Operator Overloading
    Number operator +(Number obj)
    {
        return Number(x+obj.x);
    }

    // - Operator Overloading
    Number operator -(Number obj)
    {
        return Number(x-obj.x);
    }

    // ++ Operator Overloading
    Number operator ++()
    {
        ++x;
        return Number(x);
    }

    // == Operator Overloading
    bool operator ==(Number obj)
    {
        return x==obj.x;
    }

    // << Operator Overloading
    friend ostream& operator <<(ostream &out,Number obj)
    {
        out<<obj.x;
        return out;
    }
};

int main()
{
    Number n1(20),n2(10),n3;

    n3=n1+n2;
    cout<<"Addition = "<<n3<<endl;

    n3=n1-n2;
    cout<<"Subtraction = "<<n3<<endl;

    ++n1;
    cout<<"Increment = "<<n1<<endl;

    if(n1==n2)
        cout<<"Both numbers are Equal"<<endl;
    else
        cout<<"Both numbers are Not Equal"<<endl;

    return 0;
}
