// NAITIK 241477
#include<iostream>
using namespace std;

class Calculation
{
public:
    int calculate(int a,int b)
    {
        return a+b;
    }

    int calculate(int a,int b,int c)
    {
        return a+b+c;
    }

    float calculate(float radius)
    {
        return 3.14*radius*radius;
    }

    int calculate(int length,int breadth,bool area)
    {
        return length*breadth;
    }

    int calculate(int side)
    {
        return side*side*side;
    }
};

int main()
{
    Calculation obj;

    cout<<"Sum of 2 numbers = "
        <<obj.calculate(10,20)<<endl;

    cout<<"Sum of 3 numbers = "
        <<obj.calculate(10,20,30)<<endl;

    cout<<"Area of Circle = "
        <<obj.calculate(5.0f)<<endl;

    cout<<"Area of Rectangle = "
        <<obj.calculate(10,5,true)<<endl;

    cout<<"Volume of Cube = "
        <<obj.calculate(4)<<endl;

    return 0;
}
