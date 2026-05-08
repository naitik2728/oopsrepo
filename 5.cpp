// NAITIK 241477
#include<iostream>
using namespace std;

class Demo
{
    int a,b;

public:
    // Default Constructor
    Demo()
    {
        a=0;
        b=0;
        cout<<"Default Constructor Called"<<endl;
    }

    // Parameterized Constructor
    Demo(int x,int y)
    {
        a=x;
        b=y;
        cout<<"Parameterized Constructor Called"<<endl;
    }

    // Copy Constructor
    Demo(Demo &obj)
    {
        a=obj.a;
        b=obj.b;
        cout<<"Copy Constructor Called"<<endl;
    }

    // Overloaded Constructor
    Demo(int x)
    {
        a=x;
        b=0;
        cout<<"Overloaded Constructor Called"<<endl;
    }

    void display()
    {
        cout<<"a = "<<a<<" , b = "<<b<<endl;
    }
};

int main()
{
    Demo d1;
    d1.display();

    Demo d2(10,20);
    d2.display();

    Demo d3(d2);
    d3.display();

    Demo d4(50);
    d4.display();

    return 0;
}
