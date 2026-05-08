// NAITIK 241477
#include<iostream>
using namespace std;

class Parent{
public:
    void showParent(){
        cout<<"Parent Class"<<endl;
    }
};

class Son : public Parent{
public:
    void showSon(){
        cout<<"Son Class"<<endl;
    }
};

class Daughter : public Parent{
public:
    void showDaughter(){
        cout<<"Daughter Class"<<endl;
    }
};

int main(){
    Son s;
    Daughter d;
    s.showParent();
    s.showSon();
    d.showParent();
    d.showDaughter();
    return 0;
}
