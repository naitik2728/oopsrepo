// NAITIK 241477
#include<iostream>
using namespace std;

class Father
{
public:
    void showFather()
    {
        cout<<"This is Father Class"<<endl;
    }
};

class Son : public Father
{
public:
    void showSon()
    {
        cout<<"This is Son Class"<<endl;
    }
};

int main()
{
    Son obj;

    obj.showFather();
    obj.showSon();

    return 0;
}
