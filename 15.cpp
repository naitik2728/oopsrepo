// NAITIK 241477
#include<iostream>
using namespace std;

class Engine{
    int engineNo;

public:
    Engine(int e)
    {
        engineNo=e;
    }

    void showEngine()
    {
        cout<<"Engine Number = "<<engineNo<<endl;
    }
};

class Car
{
    string carName;
    Engine eng;

public:
    Car(string name,int eno):eng(eno)
    {
        carName=name;
    }

    void display()
    {
        cout<<"Car Name = "<<carName<<endl;
        eng.showEngine();
    }};

int main()
{
    Car c("BMW",12345);
    c.display();
    return 0;
}
